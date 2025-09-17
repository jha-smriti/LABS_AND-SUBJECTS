#include <stdio.h>
#include <stdlib.h>

void exchange(int *p, int *q)
{
    int temp = *p;
    *p = *q;
    *q = temp;
}

void rotate_right(int *arr, int s)
{
    for (int i = s - 1; i > 0; i--)
    {
        exchange(&arr[i], &arr[i - 1]);
    }
}

int main()
{
    printf("Enter the size of the array: ");
    int n;
    scanf("%d", &n);
    int *arr = (int *)malloc(n * sizeof(int));

    printf("Enter the elements of the array: \n");
    for (int i = 0; i < n; i++)
        scanf("%d", &arr[i]);

    printf("Before ROTATE: ");
    for (int i = 0; i < n; i++)
        printf("%d ", arr[i]);
    printf("\n");

    printf("Enter upto what index you want to rotate: ");
    int s;
    scanf("%d",&s);
    rotate_right(arr, s);

    printf("After ROTATE: ");
    for (int i = 0; i < n; i++)
        printf("%d ", arr[i]);
    printf("\n");

    free(arr);
    return 0;
}