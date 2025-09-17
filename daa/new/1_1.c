#include <stdio.h>


int recSum(int n) {
    
    if (n <= 0)
        return 0;

  
    return n + recSum(n - 1);
}


int main() {
    int n;

    
    printf("Enter a positive integer n: ");
    scanf("%d", &n);

    
    printf("Sum of the first %d   numbers : %d\n", n, recSum(n));

    return 0;
}
