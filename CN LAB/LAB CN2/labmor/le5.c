#include <stdio.h>

void check() {
    unsigned int num = 1;
    char *ptr = (char *)&num;

    if (*ptr) {
        printf("The system is Little Endian\n");
    } else {
        printf("The system is Big Endian\n");
    }
}

void extract(void *ptr, size_t size) {
    unsigned char *bytePtr = (unsigned char *)ptr;

    for (size_t i = 0; i < size; i++) {
        printf("Byte %zu: %02x at address %p\n", i, bytePtr[i], (void *)&bytePtr[i]);
    }
}

int main() {
    int num = 305419896;  
    float fnum = 123.456; 

    printf("Check:\n");
    check();

    printf("\nExtracting bytes from integer (num = %d):\n", num);
    extract(&num, sizeof(num));

    printf("\nExtracting bytes from float (fnum = %.3f):\n", fnum);
    extract(&fnum, sizeof(fnum));

    return 0;
}
