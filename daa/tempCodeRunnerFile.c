#include <stdio.h>
#include <stdlib.h>

void swap(int* a, int* b) {
    int temp = *a;
    *a = *b;
    *b = temp;
}

int partition(int arr[], int low, int high) {
    int pivot = arr[high];
    int i = (low - 1);
    
    for (int j = low; j < high; j++) {
        if (arr[j] <= pivot) {
            i++;
            swap(&arr[i], &arr[j]);
        }
    }
    swap(&arr[i + 1], &arr[high]);
    return (i + 1);
}

void quickSort(int arr[], int low, int high) {
    if (low < high) {
        int pi = partition(arr, low, high);
        quickSort(arr, low, pi - 1);
        quickSort(arr, pi + 1, high);
    }
}

int readFromFile(int arr[], char* filename) {
    FILE *fp = fopen(filename, "r");
    if (fp == NULL) {
        printf("Error opening input file!\n");
        return 0;
    }
    
    int count = 0;
    while (fscanf(fp, "%d", &arr[count]) == 1) {
        count++;
    }
    
    fclose(fp);
    return count;
}

void writeToFile(int arr[], int n, char* filename) {
    FILE *fp = fopen(filename, "w");
    if (fp == NULL) {
        printf("Error opening output file!\n");
        return;
    }
    
    for (int i = 0; i < n; i++) {
        fprintf(fp, "%d ", arr[i]);
    }
    
    fclose(fp);
}

int main() {
    int arr[1000];
    int n = 0;
    char choice;
    char inputFile[100], outputFile[100];
    
    while (1) {
        printf("\nMenu:\n");
        printf("1. Input numbers from file\n");
        printf("2. Sort numbers\n");
        printf("3. Display sorted numbers\n");
        printf("4. Save to file\n");
        printf("5. Exit\n");
        printf("Enter your choice: ");
        scanf(" %c", &choice);
        
        switch (choice) {
            case '1':
                printf("Enter input filename: ");
                scanf("%s", inputFile);
                n = readFromFile(arr, inputFile);
                if (n > 0) {
                    printf("Successfully read %d numbers from file\n", n);
                }
                break;
                
            case '2':
                if (n == 0) {
                    printf("Please input numbers first!\n");
                } else {
                    quickSort(arr, 0, n-1);
                    printf("Numbers sorted successfully!\n");
                }
                break;
                
            case '3':
                if (n == 0) {
                    printf("No numbers to display!\n");
                } else {
                    printf("Sorted numbers: ");
                    for (int i = 0; i < n; i++) {
                        printf("%d ", arr[i]);
                    }
                    printf("\n");
                }
                break;
                
            case '4':
                if (n == 0) {
                    printf("No numbers to save!\n");
                } else {
                    printf("Enter output filename: ");
                    scanf("%s", outputFile);
                    writeToFile(arr, n, outputFile);
                    printf("Numbers saved to file successfully!\n");
                }
                break;
                
            case '5':
                printf("Exiting program...\n");
                return 0;
                
            default:
                printf("Invalid choice! Please try again.\n");
        }
    }
    
    return 0;
}