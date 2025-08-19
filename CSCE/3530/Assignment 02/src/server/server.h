#ifndef SERVER_H
#define SERVER_H

#include <stdbool.h>
#include <netinet/in.h>
#include <sys/socket.h>
#include <sys/types.h>

#define SERVER_BUILD_DATE   "2015-09-19"
#define SERVER_BUILD_STATUS "Development"
#define SERVER_VERSION      "0.0.1"

#define BLACKLIST_LEN       16
#define BUFFER_LEN          2048
#define CACHE_SIZE          5
#define LISTEN_PORT         17754
#define NAME_LEN            128
#define NUM_CONNECTIONS     1
#define HELP_BIT            (1 << 0)
#define VERBOSE_BIT         (1 << 1)
#define VERSION_BIT         (1 << 2)


typedef struct Blacklist_s {
    char        hostname[NAME_LEN];
    time_t      start_time;
    time_t      end_time;
} Blacklist;


/** @struct         HTMLCache
 *  @brief          Used to cache a webpage
 */
typedef struct HTMLCache_s {
    char        buffer[BUFFER_LEN]; /**< Text buffer stores the webpage */
    char        hostname[NAME_LEN]; /**< Hostname of the webpage */
    bool        oldest;             /**< Flag indicates if this cache is the
                                         oldest in a list */
} HTMLCache;


/** @struct         ProgramData
 *  @brief          Stores basic program data used by most functions.
 *
 */
typedef struct ProgramData_s {
    int         client_sock;
    int         server_sock;
    bool        running;
    const char  *exec;      /**< The name of the executable */
    const bool  help;       /**< Does the program usage need to be printed */
    const bool  version;    /**< Does the program version need to be printed */
    const bool  verbose;    /**< Is the program is in verbose mode */
} *ProgramData;


/** @enum           ExecStatus
 *  @brief          Possible program execution states
 *
 *  @details        Either the program was executed properly with a bas++
 *                  filename passed, or the program was executed with the help
 *                  flag or version flag passed, or the program was executed
 *                  incorrectly.
 */
typedef enum {
    VALID,      /**< The execution of the program is valid */
    INVALID,    /**< The execution of the program is invalid */
    PRINT_INFO  /**< Print some form of program info and exit successfully */
} ExecStatus;

bool        is_blacklisted      (const char *hostname, Blacklist list[]);
int         connect_to_host     (const char const *hostname, int *sockfd,
                                 bool verbose);
void        connection_handler  (ProgramData data, HTMLCache cache[CACHE_SIZE],
                                 Blacklist list[]);
int         http_response       (int sockfd, char *buffer, size_t len);
int         http_request        (const char const *hostname, int sockfd);
void        log_msg             (const char *msg);
void        open_port           (ProgramData data);
void        wait_for_connect    (ProgramData data);


#endif /* SERVER_H */

 /* ************************************************************************* *
  *                                    EOF                                    *
  * ************************************************************************* */
