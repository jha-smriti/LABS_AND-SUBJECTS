#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int comparisonCount = 0;
long stepCount = 0;

void swap(int *a, int *b) {
    int temp = *a;
    *a = *b;
    *b = temp;
}

int partition(int arr[], int low, int high) {
    int pivot = arr[low]; // pivot is now the low element
    int i = low;
    for (int j = low + 1; j <= high; j++) {
        comparisonCount++; 
        if (arr[j] < pivot) {
            i++;
            swap(&arr[i], &arr[j]);
            stepCount++;
        }
    }
    swap(&arr[i], &arr[low]);
    stepCount++;
    return i;
}

void quickSort(int arr[], int low, int high) {
    if (low < high) {
        int pi = partition(arr, low, high);
        quickSort(arr, low, pi - 1);
        quickSort(arr, pi + 1, high);
    }
}

void readNumbersFromFile(const char *filename, int arr[], int *n) {
    FILE *file = fopen(filename, "r");
    if (file == NULL) {
        printf("Could not open input file: %s\n", filename);
        exit(EXIT_FAILURE);
    }
    *n = 0;
    while (fscanf(file, "%d", &arr[(*n)++]) != EOF);
    fclose(file);
}

void writeNumbersToFile(const char *filename, int arr[], int n) {
    FILE *file = fopen(filename, "w");
    if (file == NULL) {
        printf("Could not open output file: %s\n", filename);
        exit(EXIT_FAILURE);
    }
    for (int i = 0; i < n; i++) {
        fprintf(file, "%d\n", arr[i]);
    }
    fclose(file);
}

int main() {
    const int SIZES[] = {1000, 2000, 3000, 4000, 5000};
    const char *inputFiles[] = {"1000.txt", "2000.txt", "3000.txt", "4000.txt", "5000.txt"};
    const char *outputFiles[] = {"1000_sort.txt", "2000_sort.txt", "3000_sort.txt", "4000_sort.txt", "5000_sort.txt"};

    for (int i = 0; i < 5; i++) {
        int arr[SIZES[i]];
        int n = 0;
        comparisonCount = 0;
        stepCount = 0;

        printf("Quick Sort for %d Random Numbers\n", SIZES[i]);

        readNumbersFromFile(inputFiles[i], arr, &n);

        clock_t start = clock();
        quickSort(arr, 0, n - 1);
        clock_t end = clock();
        double quickSortTime = ((double)(end - start)) / CLOCKS_PER_SEC;

        writeNumbersToFile(outputFiles[i], arr, n);

        printf("Time taken: %f seconds\n", quickSortTime);
        printf("Number of steps: %ld\n", stepCount);
        printf("Number of comparisons: %d\n", comparisonCount);
        printf("\n");
    }

    return 0;
}