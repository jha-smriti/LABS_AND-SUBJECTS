#include <stdio.h>
#include <stdlib.h>

int main(int argc, char *argv[]) {
 
    if (argc != 2) {
        printf("Usage: %s <unsigned integer>\n", argv[0]);
        return 1;
    }

    
    unsigned int number = (unsigned int)atoi(argv[1]);

    unsigned char last_byte = number & 0xFF;

    
    unsigned char first_byte = (number >> 24) & 0xFF;

  
    printf("The first byte (most significant) is: %u\n", first_byte);
    printf("The last byte (least significant) is: %u\n", last_byte);

    return 0;
}
