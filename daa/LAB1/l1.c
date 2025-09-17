#include <stdio.h>
#include <stdlib.h>

int main() {
    int n, i;
    FILE *fp;
    fp = fopen("C:\\Users\\KIIT\\Desktop\\DAA LAB\\a.txt", "r");
    if (fp == NULL) {
        perror("Error opening file");
        return EXIT_FAILURE;
    }

    if (fscanf(fp, "%d", &n) != 1) {
        perror("Error reading number of elements");
        fclose(fp);
        return EXIT_FAILURE;
    }

    int *arr = (int *)malloc(n * sizeof(int));
    if (arr == NULL) {
        perror("Error allocating memory");
        fclose(fp);
        return EXIT_FAILURE;
    }

    for (i = 0; i < n; i++) {
        if (fscanf(fp, "%d", &arr[i]) != 1) {
            perror("Error reading array elements");
            free(arr);
            fclose(fp);
            return EXIT_FAILURE;
        }
    }
    fclose(fp);

    // Print the array to verify
    printf("Array elements:\n");
    for (i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");

    free(arr);
    return 0;
}