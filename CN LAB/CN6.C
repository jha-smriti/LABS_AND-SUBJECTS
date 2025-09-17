#include <stdio.h>
struct pkt {
    char ch1;
    char ch2[2];
    char ch3;
}
int main() {
unsigned int number;     
printf("Enter a numbeR: ");
scanf("%u", &number);
struct pkt packet;

    
packet.ch1 = (number >> 24) & 0xFF; 
packet.ch2[0] = (number >> 16) & 0xFF;
        packet.ch2[1] = (number >> 8) & 0xFF;  
    packet.ch3 = number & 0xFF;           

    
    printf("\nStored bytes in the structure:\n");
    printf("ch1: %d\n", (unsigned char)packet.ch1);
    printf("ch2[0]: %d\n", (unsigned char)packet.ch2[0]);
    printf("ch2[1]: %d\n", (unsigned char)packet.ch2[1]);
    printf("ch3: %d\n", (unsigned char)packet.ch3);

    
    unsigned int aggregatedNumber = ((unsigned char)packet.ch1 << 24) |
                                    ((unsigned char)packet.ch2[0] << 16) |
                                    ((unsigned char)packet.ch2[1] << 8)  |
                                    (unsigned char)packet.ch3;

    
    printf("\nAggregated number from structure members: %u\n", aggregatedNumber);

    return 0;
}
