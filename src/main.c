#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include "packet.h"

// Function declarations
int send_packet(Packet *p);
int receive_ack(Packet *p);

int main() {
    srand(time(0));

    int total_packets = 5;
    Packet packets[total_packets];

    // Initialize packets
    for(int i=0;i<total_packets;i++){
        packets[i].seqNum = i+1;
        packets[i].acked = 0;
    }

    // Stop-and-Wait simulation
    for(int i=0;i<total_packets;i++){
        int sent = 0;
        while(!sent){
            sent = send_packet(&packets[i]);
        }
        receive_ack(&packets[i]);
    }

    printf("All packets sent successfully!\n");
    return 0;
}
