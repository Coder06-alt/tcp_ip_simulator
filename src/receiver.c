#include <stdio.h>
#include "packet.h"

int receive_ack(Packet *p) {
    printf("ACK received for packet %d\n", p->seqNum);
    return 1;
}
