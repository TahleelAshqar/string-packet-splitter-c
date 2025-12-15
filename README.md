# string-packet-splitter-c
C implementation using pointers to split a string into fixed-size packets and retrieve packets safely.

# String Packet Splitter (C)

This project implements a C solution using **arrays and pointers** to simulate
splitting network data into fixed-size packets.

The implementation follows strict academic requirements and avoids modifying
the original string while using **dynamic memory allocation** for packet storage.

---

## Features

- Split a string into packets of a given maximum size
- Store packets in an array of pointers
- Safely retrieve packets by index
- Handles edge cases (empty string, invalid index)

---

## Constants

```c
#define MAX_PACKETS 20
#define MAX_PACKET_SIZE 1000
