#include <stdio.h>
#include <stdint.h>


uint32_t little_to_big_endian(uint32_t num) {
    uint32_t byte0, byte1, byte2, byte3;
    
    byte0 = (num & 0x000000FF) >> 0;
    byte1 = (num & 0x0000FF00) >> 8;
    byte2 = (num & 0x00FF0000) >> 16;
    byte3 = (num & 0xFF000000) >> 24;
    
    return (byte0 << 24) | (byte1 << 16) | (byte2 << 8) | (byte3 << 0);
}

int main() {
    uint32_t little_endian_num = 0x12345678;
    uint32_t big_endian_num;

    printf("Little-endian: 0x%x\n", little_endian_num);

    big_endian_num = little_to_big_endian(little_endian_num);

    printf("Big-endian: 0x%x\n", big_endian_num);

    return 0;
}