// #include <stdio.h>

// int main() {
//     unsigned int number; 

    
//     printf("Enter a number: ");
//     scanf("%u", &number);

    
//     unsigned char byte1 = (number >> 24) & 0xFF; 
//     unsigned char byte2 = (number >> 16) & 0xFF; 
//     unsigned char byte3 = (number >> 8) & 0xFF;  
//     unsigned char  byte4 = (unsigned char)number; 

    
//     printf("Extracted bytes as characters:\n");
//     printf("Byte 1: %c\n", byte1);
//     printf("Byte 2: %c\n", byte2);
//     printf("Byte 3: %c\n", byte3);
//     printf("Byte 4: %c\n", byte4);

    
//     printf("\nExtracted bytes as unsigned integers:\n");
//     printf("Byte 1: %u\n", byte1);
//     printf("Byte 2: %u\n", byte2);
//     printf("Byte 3: %u\n", byte3);
//     printf("Byte 4: %u\n", byte4);

//     return 0;
// }


#include <stdio.h>
#include <stdlib.h>
#include <stdint.h>

int main(int argc, char *argv[]) {
    if (argc != 2) {
        printf("Usage: %s <unsigned_integer>\n", argv[0]);
        return 1;
    }
    uint32_t num = strtoul(argv[1], NULL, 10);
    uint8_t first_byte = (num >> 24) & 0xFF;
    uint8_t last_byte = num & 0xFF;
    printf("First byte: %u\n", first_byte);
    printf("Last byte: %u\n", last_byte);

    return 0;
}