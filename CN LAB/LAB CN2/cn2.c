#include <stdio.h>
#include <stdlib.h>
#include <stdint.h>

int main(int argc, char *argv[]) {
    // Check if the correct number of arguments is provided
    if (argc != 2) {
        printf("Usage: %s <unsigned_integer>\n", argv[0]);
        return 1;
    }

    // Convert the input string to an unsigned integer
    uint32_t num = strtoul(argv[1], NULL, 10);

    // Extract the first byte (most significant byte)
    uint8_t first_byte = (num >> 24) & 0xFF;

    // Extract the last byte (least significant byte)
    uint8_t last_byte = num & 0xFF;

    // Print the first and last bytes
    printf("First byte: %u\n", first_byte);
    printf("Last byte: %u\n", last_byte);

    return 0;
}