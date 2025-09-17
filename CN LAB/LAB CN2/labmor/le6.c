#include <stdio.h>

unsigned int littleToBigEndian(unsigned int num) {
    unsigned int b0, b1, b2, b3;
    
    
    b0 = (num & 0x000000FF) << 24; 
    b1 = (num & 0x0000FF00) << 8;     
    b2 = (num & 0x00FF0000) >> 8;  
    b3 = (num & 0xFF000000) >> 24;     
    
    return (b0 | b1 | b2 | b3);
}

int main() {
    unsigned int littleEndianNum = 0x23455678;
    unsigned int bigEndianNum;
    
    printf("Original Little-Endian number: 0x%08X\n", littleEndianNum);
    

    bigEndianNum = littleToBigEndian(littleEndianNum);
    
    printf("Converted Big-Endian number: 0x%08X\n", bigEndianNum);
    
    return 0;
}
