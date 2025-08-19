#ifndef SERVER_H_
#define SERVER_H_

#include <string>

#include "formatter.h"
#include "statusbar.h"


/*! \class
 * \brief       Proccesses requests from the client
 */
class Server {
public:
    static const int PORT;

    explicit Server();

    void run();

private:
    static const int NUM_CONNECTIONS;
    static const size_t BUFF_LEN;
    static const std::string PAUSE;
    static const std::string RESUME;
    static const std::string STOP;
    /*! If this is true, the status bar won't update, but also won't exit */
    bool paused_;
    /*! When this is false the status bar exits */
    bool running_;
    /*! Socket that the server is listening on */
    int socket_;
    /*! Status bar to update */
    StatusBar status_bar_;

    void chdir() const noexcept;
    void open_socket() noexcept;
    void pause() noexcept;
    void process(int client) noexcept;
    void resume() noexcept;
    void stop() noexcept;
    void update() noexcept;
    int wait_for_connect() const noexcept;
};

#endif /* SERVER_H_ */

/* ************************************************************************* *
 *                                    EOF                                    *
 * ************************************************************************* */
