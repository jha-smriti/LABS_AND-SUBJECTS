#include <stdio.h>

int main() {
    unsigned int num = 1;
    char *byte = (char *)&num;

    if (byte[0] == 1) {
        printf("The machine is little-endian.\n");
    } else {
        printf("The machine is big-endian.\n");
    }

    return 0;
}