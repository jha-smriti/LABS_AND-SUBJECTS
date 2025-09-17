#include <stdio.h>

// Structure to represent a complex number
typedef struct Complex {
    float real;
    float imaginary;
} Complex;

// Function to add two complex numbers
Complex addComplex(Complex c1, Complex c2) {
    Complex result;
    result.real = c1.real + c2.real;
    result.imaginary = c1.imaginary + c2.imaginary;
    return result;
}

// Function to subtract two complex numbers
Complex subtractComplex(Complex c1, Complex c2) {
    Complex result;
    result.real = c1.real - c2.real;
    result.imaginary = c1.imaginary - c2.imaginary;
    return result;
}

// Function to multiply two complex numbers
Complex multiplyComplex(Complex c1, Complex c2) {
    Complex result;
    result.real = (c1.real * c2.real) - (c1.imaginary * c2.imaginary);
    result.imaginary = (c1.real * c2.imaginary) + (c1.imaginary * c2.real);
    return result;
}

int main() {
    Complex c1, c2, result;
    int choice;

    // Read the complex numbers
    printf("Enter the first complex number (real imaginary): ");
    scanf("%f %f", &c1.real, &c1.imaginary);

    printf("Enter the second complex number (real imaginary): ");
    scanf("%f %f", &c2.real, &c2.imaginary);

    // Display the menu
    printf("\nOperations Menu:\n");
    printf("1. Addition\n");
    printf("2. Subtraction\n");
    printf("3. Multiplication\n");
    printf("Enter your choice: ");
    scanf("%d", &choice);

    // Perform the selected operation
    switch (choice) {
        case 1:
            result = addComplex(c1, c2);
            printf("\nSum of the two complex numbers: %.2f + %.2fi\n", result.real, result.imaginary);
            break;
        case 2:
            result = subtractComplex(c1, c2);
            printf("\nDifference of the two complex numbers: %.2f + %.2fi\n", result.real, result.imaginary);
            break;
        case 3:
            result = multiplyComplex(c1, c2);
            printf("\nProduct of the two complex numbers: %.2f + %.2fi\n", result.real, result.imaginary);
            break;
        default:
            printf("\nInvalid choice!\n");
    }

    return 0;
}