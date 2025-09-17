// write a programe to create a linked list and and represent a polynomial using link list 
#include <stdio.h>
#include <stdlib.h>

struct Node {
    int coefficient;
    int exponent;
    struct Node* next;
}; 

// Function to create a new term node
struct Node* createNode(int coefficient, int exponent) {
    struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));
    newNode->coefficient = coefficient;
    newNode->exponent = exponent;
    newNode->next = NULL;
    return newNode;
}

// Function to add a term to the polynomial equation
void addTerm(struct Node** poly, int coefficient, int exponent) {
    struct Node* term = createNode(coefficient, exponent);
    if (*poly == NULL) {
        *poly = term;
    }
    else {
        struct Node* curr = *poly;
        while (curr->next != NULL) {
            curr = curr->next;
        }
        curr->next = term;
    }
}

// Function to display the polynomial equation
void displayPolynomial(struct Node* poly) {
    if (poly == NULL) {
        printf("Poly empty.\n");
    }
    else {
        struct Node* curr = poly;
        while (curr != NULL) {
            printf("%dx^%d ", curr->coefficient, curr->exponent);
            if (curr->next != NULL) {
                printf("+ ");
            }
            curr = curr->next;
        }
        printf("\n");
    }
}

// Function to free the memory allocated for the polynomial equation
void freePolynomial(struct Node* poly) {
    struct Node* curr = poly;
    while (curr != NULL) {
        struct Node* temp = curr;
        curr = curr->next;
        free(temp);
    }
}

int main() {
    struct Node* poly = NULL;

    // Add terms to the polynomial equation
    addTerm(&poly, 3, 2);
    addTerm(&poly, 4, 1);
    addTerm(&poly, 2, 0);

    // Display the polynomial equation
    printf("Polynomial: ");
    displayPolynomial(poly);

    // Free the memory
    freePolynomial(poly);

    return 0;
}