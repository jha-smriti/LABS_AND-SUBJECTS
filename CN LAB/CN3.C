#include <stdio.h>
int main() {
    unsigned int number; 
printf("Enter a number: ");
scanf("%u", &number);

 
    char byte1 = (number >> 24) & 0xFF; 
    char byte2 = (number >> 16) & 0xFF; 
    char byte3 = (number >> 8) & 0xFF;  
    char byte4 = number & 0xFF;         

    
    printf("Extracted bytes as characters:\n");
    printf("Byte 1: %c\n", byte1);
    printf("Byte 2: %c\n", byte2);
    printf("Byte 3: %c\n", byte3);
    printf("Byte 4: %c\n", byte4);

    
    printf("\nExtracted bytes as unsigned integers:\n");
    printf("Byte 1: %u\n", (unsigned char)byte1);
    printf("Byte 2: %u\n", (unsigned char)byte2);
    printf("Byte 3: %u\n", (unsigned char)byte3);
    printf("Byte 4: %u\n", (unsigned char)byte4);

    return 0;
}
