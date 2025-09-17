//for different input size calculate the number of comparisons
//pick last element or first element take any as pivot element


#include <stdio.h>
#include <stdlib.h>
#include <time.h>


void swap(int* a, int* b) {
    int temp = *a;
    *a = *b;
    *b = temp;
}

int partition(int arr[], int low, int high, int* comparison_count)
 {
    int pivot = arr[high];
    int i = (low - 1);

    for (int j = low; j <= high - 1; j++) {
        (*comparison_count)++;
        if (arr[j] < pivot) {
            i++;
            swap(&arr[i], &arr[j]);
        }
    }
    swap(&arr[i + 1], &arr[high]);
    return (i + 1);
}


void quickSort(int arr[], int low, int high, int* comparison_count) {
    if (low < high) {
        int pi = partition(arr, low, high, comparison_count);

        quickSort(arr, low, pi - 1, comparison_count);
        quickSort(arr, pi + 1, high, comparison_count);
    }
}

int main() {
    int arr[200];
    int comparison_count = 0;

    
    srand(time(0));

    
    FILE* input_file = fopen("Randomnumbers.txt", "w");
    if (input_file == NULL) {
        printf("Error opening file for writing!\n");
        return 1;
    }

    for (int i = 0; i < 200; i++) {
        arr[i] = rand() % 1000; 
        fprintf(input_file, "%d\n", arr[i]);
    }

    fclose(input_file);

    
    quickSort(arr, 0, 199, &comparison_count);

   
    FILE* output_file = fopen("sorted_numbers.txt", "w");
    if (output_file == NULL) {
        printf("Error opening file for writing!\n");
        return 1;
    }

    fprintf(output_file, "Sorted Numbers:\n");
    for (int i = 0; i < 200; i++) {
        fprintf(output_file, "%d\n", arr[i]);
    }

    fprintf(output_file, "\nNumber of comparisons: %d\n", comparison_count);

    fclose(output_file);

    printf("Random numbers generated and sorted successfully.\n");
    printf("Check\n");

    return 0;
}
