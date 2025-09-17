#include <stdio.h>

// Function to insert an element at a specific position in the array
void insertElement(int arr[], int *size) 
{
    int position, element;

    printf("Enter the position to insert the element: ");
    scanf("%d", &position);

    if (position < 0 || position > *size)
     {
        printf("Invalid position!\n");
        return;
    }

    printf("Enter the element to insert: ");
    scanf("%d", &element);

    // Shift elements to the right to make space for the new element
    for (int i = *size; i > position; i--)
     {
        arr[i] = arr[i - 1];
    }

    // Insert the element at the specified position
    arr[position] = element;

    // Increment the size of the array
    (*size)++;

    printf("Element inserted successfully.\n");
}

// Function to delete an element from a specific position in the array
void deleteElement(int arr[], int *size) 
{
    int position;

    printf("Enter the position to delete the element: ");
    scanf("%d", &position);

    if (position < 0 || position >= *size)
     {
        printf("Invalid position!\n");
        return;
    }

    // Shift elements to the left to overwrite the element at the specified position
    for (int i = position; i < *size - 1; i++) {
        arr[i] = arr[i + 1];
    }

    // Decrement the size of the array
    (*size)--;

    printf("Element deleted successfully.\n");
}

// Function to search for an element in the array
void searchElement(int arr[], int size) {
    int element, found = 0;

    printf("Enter the element to search: ");
    scanf("%d", &element);

    for (int i = 0; i < size; i++) {
        if (arr[i] == element) {
            printf("Element found at position %d.\n", i);
            found = 1;
            break;
        }
    }

    if (!found) {
        printf("Element not found.\n");
    }
}

// Function to display the elements of the array
void displayArray(int arr[], int size) {
    printf("Array elements: ");
    for (int i = 0; i < size; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");
}

int main() {
    int choice, size;
    int arr[100];

    printf("Enter the size of the array: ");
    scanf("%d", &size);

    printf("Enter the array elements:\n");
    for (int i = 0; i < size; i++) {
        scanf("%d", &arr[i]);
    }

    do {
        printf("\nOperations Menu:\n");
        printf("1. Insert element\n");
        printf("2. Delete element\n");
        printf("3. Search element\n");
        printf("4. Display array\n");
        printf("5. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                insertElement(arr, &size);
                break;
            case 2:
                deleteElement(arr, &size);
                break;
            case 3:
                searchElement(arr, size);
                break;
            case 4:
                displayArray(arr, size);
                break;
            case 5:
                printf("Exiting...\n");
                break;
            default:
                printf("Invalid choice!\n");
        }
    } while (choice != 5);

    return 0;
}