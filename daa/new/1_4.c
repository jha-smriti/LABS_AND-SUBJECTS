#include <stdio.h>


int sum_of_digit(int n) {
    if (n == 0)
        return 0;
    return (n % 10 + sum_of_digit(n / 10));
}

int main() {
    int num;

    
    printf("Enter a number: ");
    scanf("%d", &num);


    if (num < 0) {
        printf("Please enter a non-negative number.\n");
        return 1;
    }

   
    int result = sum_of_digit(num);

    printf("Sum of digits in %d is %d\n", num, result);


    return 0;
}
