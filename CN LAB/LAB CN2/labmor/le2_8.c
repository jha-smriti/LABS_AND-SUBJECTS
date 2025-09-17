#include <stdio.h>

struct pkt {
    char ch1;
    char ch2[2];
    char ch3;
};

// Function to display structure contents
void displayStructure(struct pkt packet) {
    printf("Structure contents:\n");
    printf("ch1: 0x%02X\n", (unsigned char)packet.ch1);
    printf("ch2: 0x%02X 0x%02X\n", (unsigned char)packet.ch2[0], (unsigned char)packet.ch2[1]);
    printf("ch3: 0x%02X\n", (unsigned char)packet.ch3);
}

// Function to regenerate the original number from the structure
unsigned int regenerateNumber(struct pkt packet) {
    unsigned int number = 0;

    // Combine bytes to form the original number assuming little-endian order
    number |= ((unsigned char)packet.ch1);
    number |= ((unsigned char)packet.ch2[0] << 8);
    number |= ((unsigned char)packet.ch2[1] << 16);
    number |= ((unsigned char)packet.ch3 << 24);

    return number;
}

int main() {
    unsigned int originalNumber = 0x1237678; // Example number
    struct pkt packet;

    // Extract bytes and store them in the structure assuming little-endian
    packet.ch1 = originalNumber & 0xFF;
    packet.ch2[0] = (originalNumber >> 8) & 0xFF;
    packet.ch2[1] = (originalNumber >> 16) & 0xFF;
    packet.ch3 = (originalNumber >> 24) & 0xFF;

    // Display the contents of the structure
    displayStructure(packet);

    // Regenerate the original number from the structure
    unsigned int regeneratedNumber = regenerateNumber(packet);

    printf("Original number: 0x%08X\n", originalNumber);
    printf("Regenerated number: 0x%08X\n", regeneratedNumber);

    return 0;
}
