#include <stdio.h>

unsigned int littleToBigEndian(unsigned int littleEndianNumber) {
    unsigned int bigEndianNumber = 0;
   
    bigEndianNumber |= (littleEndianNumber & 0x000000FF) << 24; 
    bigEndianNumber |= (littleEndianNumber & 0x0000FF00) << 8;  
    bigEndianNumber |= (littleEndianNumber & 0x00FF0000) >> 8;  
    bigEndianNumber |= (littleEndianNumber & 0xFF000000) >> 24; 
    return bigEndianNumber;
}

int main() {
    unsigned int littleEndianNumber;
    printf("Enter a 32-bit unsigned integer (in hex format, e.g., 0x12345678): ");
    scanf("%x", &littleEndianNumber);
    unsigned int bigEndianNumber = littleToBigEndian(littleEndianNumber);
    printf("Little-endian: 0x%08X\n", littleEndianNumber);
    printf("Big-endian:    0x%08X\n", bigEndianNumber);

    return 0;
}
