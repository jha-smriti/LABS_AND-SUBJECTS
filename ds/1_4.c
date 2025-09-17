#include <stdio.h>
struct Complex {
    float real;
    float imag;
};
struct Complex addComplexByValue(struct Complex a, struct Complex b) {
    struct Complex result;
    result.real = a.real + b.real;
    result.imag = a.imag + b.imag;
    return result;
}
void multiplyComplexByAddress(struct Complex *a, struct Complex *b, struct Complex *result) {
    result->real = (a->real * b->real) - (a->imag * b->imag);
    result->imag = (a->real * b->imag) + (a->imag * b->real);
}

int main() {
    struct Complex num1, num2, result;
    int choice;

    printf("Enter real and imaginary parts of Complex Number 1:\n");
    scanf("%f %f", &num1.real, &num1.imag);

    printf("Enter real and imaginary parts of Complex Number 2:\n");
    scanf("%f %f", &num2.real, &num2.imag);

    printf("Menu:\n");
    printf("1. Add Complex Numbers (Call by Value)\n");
    printf("2. Multiply Complex Numbers (Call by Address)\n");
    printf("Enter your choice: ");
    scanf("%d", &choice);

    switch (choice) {
        case 1:
            result = addComplexByValue(num1, num2);
            printf("Result of addition: %.2f + %.2fi\n", result.real, result.imag);
            break;
        case 2:
            multiplyComplexByAddress(&num1, &num2, &result);
            printf("Result of multiplication: %.2f + %.2fi\n", result.real, result.imag);
            break;
        default:
            printf("Invalid choice\n");
    }

    return 0;
}
