#include <stdio.h>
#include <stdlib.h>
#include <unistd.h> // for sleep

void network_delay() {
    int delay = rand() % 3; // 0-2 seconds
    sleep(delay);
}
