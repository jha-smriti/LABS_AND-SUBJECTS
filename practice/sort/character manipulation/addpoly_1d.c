#include <stdio.h>

// Function to add two polynomial equations
void addPoly(int poly1[], int poly2[], int size1, int size2, int result[])
 {
    int i = 0, j = 0, k = 0;

    while (i < size1 && j < size2)
    {
        if (poly1[i] > poly2[j]) 
        {
            result[k++] = poly1[i++];
        } 
        else if (poly1[i] < poly2[j])
        {
            result[k++] = poly2[j++];
        } else
        {
            result[k++] = poly1[i++];
            j++;
        }
    }

    while (i < size1) {
        result[k++] = poly1[i++];
    }

    while (j < size2) {
        result[k++] = poly2[j++];
    }
}

// Function to display a polynomial equation
void displayPoly(int poly[], int size) {
    int i;
    for (i = 0; i < size - 1; i++) {
        printf("%dx^%d + ", poly[i], size - i - 1);
    }
    printf("%d\n", poly[i]);
}

int main()
 {
    int poly1[100], poly2[100], result[200];
    int size1, size2;

    printf("Enter the degree of the first polynomial equation: ");
    scanf("%d", &size1);

    printf("Enter the coefficients of the first polynomial equation (highest degree first):\n");
    for (int i = 0; i < size1; i++) {
        scanf("%d", &poly1[i]);
    }

    printf("Enter the degree of the second polynomial equation: ");
    scanf("%d", &size2);

    printf("Enter the coefficients of the second polynomial equation (highest degree first):\n");
    for (int i = 0; i < size2; i++) {
        scanf("%d", &poly2[i]);
    }

    int resultSize = (size1 > size2) ? size1 : size2;
    addPoly(poly1, poly2, size1, size2, result);

    printf("Resultant polynomial equation: ");
    displayPolyn(result, resultSize);

    return 0;
}