#ifndef TCP_SEGMENT_H_
#define TCP_SEGMENT_H_

#include <stdbool.h>

#define ACK_BIT (1 << 11)
#define SYN_BIT (1 << 14)
#define FIN_BIT (1 << 15)

typedef struct TCPSegment {
    short int source_port;
    short int dest_port;
    int sequence;
    int acknowledgement;
    short int flags;
    short int recv_window;
    short int checksum;
    short int urgent_data;
    int options;
} __attribute__((packed)) TCPSegment_t;

void init_segment (TCPSegment_t* segment, short int flags);
bool is_valid (TCPSegment_t* segment);
void read_segment (TCPSegment_t* segment, int sockfd);
void reply_segment (TCPSegment_t* segment, short int flags);
void write_segment (TCPSegment_t* segment);
void write_segment_to_sock (TCPSegment_t* segment, int sockfd);

#endif /* TCP_SEGMENT_H_ */


/* ************************************************************************* *
 *                                    EOF                                    *
 * ************************************************************************* */
