#include <csignal>
#include <cstdlib>
#include <cstring>
#include <ctime>
#include <iostream>

#include <netdb.h>
#include <unistd.h>
#include <netinet/in.h>
#include <sys/socket.h>
#include <sys/stat.h>
#include <sys/types.h>
#include <sys/wait.h>

#include "server.h"


bool connect_to_server(int& sockfd) noexcept;
void signal_handler(int signal);
pid_t start_server() noexcept;
void stop_server(pid_t pid) noexcept;

sig_atomic_t signaled = 0;


/*!
 * \brief
 *
 * \param argc
 * \param argv
 * \return
 */
int main(void)
{
    int status;
    pid_t pid;
    signal(SIGINT, signal_handler);
    /*
     * This should be done gracefully by sending commands to the server, not by
     * killing the server, but I need kill() for the homework requirements
     */
    pid = start_server();
    while (true) {
        if (signaled) {
            stop_server(pid);
            break;
        }
        sleep(1);    // Sleep for a second before checking again
    }
    wait(&status);
    return EXIT_SUCCESS;
}


/*!
 * \brief       Catch SIGINT signals
 *
 * Sets the \code sig_atomic_t signaled \endcode variable to 1 (true) so that
 * the main function will terminate.
 *
 * \param signal Signal caught
 */
void signal_handler(int signal) {
    std::cout << "Signaled - sig(" << signal << ")" << std::endl;
    signaled = 1;
}

/*!
 * \brief       Fork the current process and start the server
 * \return      process ID of the child process
 */
pid_t start_server() noexcept {
    pid_t pid;
    fork();
    pid = getpid();
    std::cout << "Starting server" << std::endl;
    std::cout << "PID: " << pid << std::endl;
    if (pid < 0) {
        std::cerr << "ERROR: Fork failed, exiting" << std::endl;
        exit(EXIT_FAILURE);
    } else if (pid == 0) {
        pid = getppid();
        std::cout << "Parent pid: " << pid << std::endl;
        Server server;
        server.run();
    }
    return pid;
}

/*!
 * \brief       Stop the server process
 * \param pid   Process ID of the child process
 */
void stop_server(const pid_t pid) noexcept {
    kill(pid, SIGTERM);
}


/* ************************************************************************  *
 *                                    EOF                                    *
 * ************************************************************************  */
