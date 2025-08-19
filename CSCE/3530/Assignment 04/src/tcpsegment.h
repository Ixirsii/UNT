#ifndef TCP_SEGMENT_H_
#define TCP_SEGMENT_H_

#include <stdbool.h>
#include <stdint.h>

#define ACK_BIT (1 << 11)
#define SYN_BIT (1 << 14)
#define FIN_BIT (1 << 15)

#define DATA_SIZE (128 / 32)

typedef struct TCPSegment {
    int16_t source_port;
    int16_t dest_port;
    uint32_t sequence;
    uint32_t acknowledgement;
    int16_t flags;
    int16_t recv_window;
    uint16_t checksum;
    int16_t urgent_data;
    int32_t options;
    char data[DATA_SIZE];
} __attribute__((packed)) TCPSegment_t;

void init_segment (TCPSegment_t* segment, int16_t flags, char* data);
bool is_valid (TCPSegment_t* segment);
void read_segment (TCPSegment_t* segment, int32_t sockfd);
void reply_segment (TCPSegment_t* segment, int16_t flags, char* data);
void write_segment (TCPSegment_t* segment, int32_t sockfd);

#endif /* TCP_SEGMENT_H_ */


/* ************************************************************************* *
 *                                    EOF                                    *
 * ************************************************************************* */
