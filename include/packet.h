#ifndef PACKET_H
#define PACKET_H

typedef struct {
    int seqNum;
    int acked;   // 0 = not acked, 1 = acked
} Packet;

#endif
