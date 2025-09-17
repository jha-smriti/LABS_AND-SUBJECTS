#include <stdio.h>
#include <stdlib.h>

// Structure to represent a node in the linked list
typedef struct Node {
    int data;
    struct Node* next;
} Node;

// Function to create a new node
Node* createNode(int data) {
    Node* newNode = (Node*)malloc(sizeof(Node));
    newNode->data = data;
    newNode->next = NULL;
    return newNode;
}

// Function to insert a node at the beginning of the linked list
/*Node* insertNode(Node* head, int data) {
    Node* newNode = createNode(data);
    newNode->next = head;
    return newNode;
}*/

// Function to delete a node at a specific position in the linked list
Node* deleteNode(Node* head, int position) {
    if (head == NULL) {
        printf("Linked list is empty.\n");
        return NULL;
    }

    if (position == 0) {
        Node* temp = head;
        head = head->next;
        free(temp);
        printf("Node deleted successfully.\n");
        return head;
    }

    Node* current = head;
    Node* previous = NULL;
    int count = 0;

    while (current != NULL && count != position) {
        previous = current;
        current = current->next;
        count++;
    }

    if (current == NULL) {
        printf("Invalid position.\n");
        return head;
    }

    previous->next = current->next;
    free(current);
    printf("Node deleted successfully.\n");
    return head;
}

// Function to display the linked list
/*void displayList(Node* head) {
    if (head == NULL) {
        printf("Linked list is empty.\n");
        return;
    }

    printf("Linked list: ");
    while (head != NULL) {
        printf("%d ", head->data);
        head = head->next;
    }
    printf("\n");
}
*/
int main() {
    Node* head = NULL;
    int position, data, choice;

    do {
        printf("\nOperations Menu:\n");
       /* printf("1. Insert node\n");*/
        printf("2. Delete node at position\n");
       /* printf("3. Display linked list\n");*/
        printf("4. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            
            case 1:
                printf("Enter the position to delete node from: ");
                scanf("%d", &position);
                head = deleteNode(head, position);
                break;
           
            case 2:
                printf("Exiting...\n");
                break;
            default:
                printf("Invalid choice!\n");
        }
    } while (choice != 2);

    // Free memory
    Node* current = head;
    while (current != NULL) {
        Node* temp = current;
        current = current->next;
        free(temp);
    }

    return 0;
}