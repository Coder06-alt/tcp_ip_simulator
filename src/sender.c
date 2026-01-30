#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include "packet.h"

// Simulate sending a packet with random loss
int send_packet(Packet *p) {
    printf("Sending packet %d...\n", p->seqNum);
    // Simulate packet loss (20% chance)
    if(rand() % 100 < 20) {
        printf("Packet %d lost!\n", p->seqNum);
        return 0; // not received
    }
    printf("Packet %d sent successfully.\n", p->seqNum);
    return 1; // received
}
