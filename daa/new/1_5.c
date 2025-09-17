#include <stdio.h>

// Function to find the factorial of a given number using recursion
unsigned int factorial(unsigned int n) {
    if (n == 0)
        return 1;
    return n * factorial(n - 1);
}

int main() {
    int num;


    printf("Enter a non-negative integer: ");
    scanf("%d", &num);

   
    if (num < 0) {
        printf("Please enter a non-negative integer.\n");
        return 1; 
    }


    printf("Factorial of %d is %u\n", num, factorial(num));

    return 0;
}
