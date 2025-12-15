#include <stdlib.h>
#include <string.h>
#include "packets.h"

void splitToPackets(char str[], int packetSize, char* packets[], int* packetCount)
{
    int len = strlen(str);
    *packetCount = 0;

    if (len == 0)
        return;

    int index = 0;

    while (index < len && *packetCount < MAX_PACKETS)
    {
        int currentSize = packetSize;
        if (index + currentSize > len)
            currentSize = len - index;

        packets[*packetCount] = (char*)malloc(currentSize + 1);
        if (packets[*packetCount] == NULL)
            return;

        strncpy(packets[*packetCount], str + index, currentSize);
        packets[*packetCount][currentSize] = '\0';

        index += currentSize;
        (*packetCount)++;
    }
}

void getPacket(char* packets[], int packetCount, int index, char out[])
{
    if (index < 0 || index >= packetCount)
    {
        out[0] = '\0';
        return;
    }

    strcpy(out, packets[index]);
}
