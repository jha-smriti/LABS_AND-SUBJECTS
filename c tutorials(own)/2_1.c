

#include <stdio.h>
#include <stdlib.h>

int Sum(int A[], int N) 
{
    if (N <= 0) 
        return 0; 

    return (Sum(A, N - 1) + A[N - 1]); 
}

int main() 
{
    int N;
    
    
    printf("Enter the number of elements in the array: ");
    scanf("%d", &N);

    
    int *A = (int *)malloc(N * sizeof(int));
    if (A == NULL) {
        printf("Memory allocation failed");
        return 1; 
    }

  
    printf("Enter the elements of the array: ");
    for (int i = 0; i < N; i++) {
        scanf("%d", &A[i]);
    }

   
    printf("Sum of array elements: %d\n", Sum(A, N));

    
    free(A);

    return 0; 
}
