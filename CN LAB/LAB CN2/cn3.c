#include <stdio.h>

int main() {
    unsigned int number = 0x1;
    // Create a char pointer pointing to the first byte of the integer
    char *bytePtr = (char *)&number;

    // Check the value of the first byte
    if (*bytePtr == 0x1) {
        printf("The machine is Little Endian.\n");
    } else {
        printf("The machine is Big Endian.\n");
    }

    return 0;
}
