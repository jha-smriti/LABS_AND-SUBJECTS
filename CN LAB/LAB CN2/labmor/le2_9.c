#include <stdio.h>

// Function to extract and display each byte of a signed integer
void extractAndDisplayBytes(int number) {
    unsigned char *bytePtr = (unsigned char *)&number;

    printf("Bytes of the signed integer %d:\n", number);
    for (size_t i = 0; i < sizeof(int); i++) {
        printf("Byte %zu: %d\n", i, bytePtr[i]);
    }
}

int main() {
    int number = -123456;  // Example signed integer

    extractAndDisplayBytes(number);

    return 0;
}
