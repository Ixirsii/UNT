#ifndef CLIENT_PROGRAM_H_
#define CLIENT_PROGRAM_H_

#include <stdbool.h>

#define BUILD_DATE      "2015-11-19"
#define BUILD_STATUS    "Development"
#define VERSION         "0.0.1"

#define HELP_BIT            (1 << 0)
#define VERBOSE_BIT         (1 << 1)
#define VERSION_BIT         (1 << 2)

/** @struct         ProgramData
 *  @brief          Stores basic program data used by most functions.
 *
 */
typedef struct ProgramData_s {
    int         sockfd;     /**< FILE descriptor for the network socket */
    bool        running;    /**< Status of the program. */
    const char  *exec;      /**< The name of the executable */
    const char  *filename;  /**< Filename of the file being transmitted */
    const bool  help;       /**< Does the program usage need to be printed */
    const bool  version;    /**< Does the program version need to be printed */
    const bool  verbose;    /**< Is the program is in verbose mode */
} *ProgramData;


/** @enum           ExecStatus
 *  @brief          Possible program execution states
 *
 *  @details        Either the program was executed properly, or the program
 *                  was executed with the help flag or version flag passed, or
 *                  the program was executed incorrectly.
 */
typedef enum {
    VALID,      /**< The execution of the program is valid */
    INVALID,    /**< The execution of the program is invalid */
    PRINT_INFO  /**< Print some form of program info and exit successfully */
} ExecStatus;

void        delete_data         (ProgramData data);
ProgramData init_program        (int argc, const char** argv);


#endif /* CLIENT_PROGRAM_H_ */

 /* ************************************************************************* *
  *                                    EOF                                    *
  * ************************************************************************* */
