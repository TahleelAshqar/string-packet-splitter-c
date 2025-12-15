#ifndef PACKETS_H
#define PACKETS_H

#define MAX_PACKETS 20
#define MAX_PACKET_SIZE 1000

void splitToPackets(char str[], int packetSize, char* packets[], int* packetCount);
void getPacket(char* packets[], int packetCount, int index, char out[]);

#endif
