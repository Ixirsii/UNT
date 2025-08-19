#ifndef SERVER_H
#define SERVER_H

#include <stdbool.h>
#include <stdlib.h>
#include <time.h>
#include "program.h"

#define BLACKLIST_LEN       16
#define BUFFER_LEN          2048
#define CACHE_SIZE          5
#define LISTEN_PORT         17754
#define NAME_LEN            128
#define NUM_CONNECTIONS     1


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

bool        is_blacklisted      (const char *hostname, Blacklist list[]);
int         connect_to_host     (const char const *hostname, int *sockfd,
                                 bool verbose);
void        connection_handler  (ProgramData data);
int         http_response       (int sockfd, char *buffer, size_t len);
int         http_request        (const char const *hostname, int sockfd);
void        log_msg             (const char* msg);
void        open_port           (ProgramData data);
void        wait_for_connect    (ProgramData data);


#endif /* SERVER_H */

 /* ************************************************************************* *
  *                                    EOF                                    *
  * ************************************************************************* */
