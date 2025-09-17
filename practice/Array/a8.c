//write  a c program to copy one arry to another array//
#include <stdio.h>
int main()
{
int i;
int ar[10],br[10];
ar[10] ={9, 8, 7, 6, 5, 4, 3, 2, 1, 0};
for(i = 0; i < 10; i = i + 1)
{
br[i] = ar[i];
}
return 0;
}


