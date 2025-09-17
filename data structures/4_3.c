
// 4.3 Write a program to represent the polynomial equation of single variable using single linked list and
//  perform the addition of two polynomial equations.

#include <stdio.h>
#include <stdlib.h>

struct Node {
    int coefficient;
    int exponent;
    struct Node* next;
};

//  create a new term node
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

// Function to add two polynomial equations
struct Node* addPolynomials(struct Node* poly1, struct Node* poly2) {
    struct Node* result = NULL;
    struct Node* curr1 = poly1;
    struct Node* curr2 = poly2;

    while (curr1 != NULL && curr2 != NULL) {
        if (curr1->exponent > curr2->exponent) {
            addTerm(&result, curr1->coefficient, curr1->exponent);
            curr1 = curr1->next;
        }
        else if (curr1->exponent < curr2->exponent) {
            addTerm(&result, curr2->coefficient, curr2->exponent);
            curr2 = curr2->next;
        }
        else {
            int sum = curr1->coefficient + curr2->coefficient;
            if (sum != 0) {
                addTerm(&result, sum, curr1->exponent);
            }
            curr1 = curr1->next;
            curr2 = curr2->next;
        }
    }

    while (curr1 != NULL) {
        addTerm(&result, curr1->coefficient, curr1->exponent);
        curr1 = curr1->next;
    }

    while (curr2 != NULL) {
        addTerm(&result, curr2->coefficient, curr2->exponent);
        curr2 = curr2->next;
    }

    return result;
}

// Function to display a polynomial equation
void displayPolynomial(struct Node* poly) {
    if (poly == NULL) {
        printf("0");
    }
    else {
        struct Node* curr = poly;
        while (curr != NULL) {
            printf("%dX^%d", curr->coefficient, curr->exponent);
            if (curr->next != NULL) {
                printf(" + ");
            }
            curr = curr->next;
        }
    }
    printf("\n");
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
    struct Node* poly1 = NULL;
    struct Node* poly2 = NULL;
    struct Node* result = NULL;

    // Add terms to polynomial 1
    addTerm(&poly1, 3, 2);
    addTerm(&poly1, 4, 1);
    addTerm(&poly1, 2, 0);

    // Add terms to polynomial 2
    addTerm(&poly2, 2, 3);
    addTerm(&poly2, -1, 2);
    addTerm(&poly2, 5, 1);
    addTerm(&poly2, 2, 0);

    // Display polynomial 1
    printf("Polynomial 1: ");
    displayPolynomial(poly1);

    // Display polynomial 2
    printf("Polynomial 2: ");
    displayPolynomial(poly2);

    // Add polynomials
    result = addPolynomials(poly1, poly2);

    // Display the result
    printf("Sum: ");
    displayPolynomial(result);

    // Free the memory
    freePolynomial(poly1);
    freePolynomial(poly2);
    freePolynomial(result);

    return 0;
}