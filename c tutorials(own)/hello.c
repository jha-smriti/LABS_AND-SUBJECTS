/*calculation of simple interest */
#include <stdio.h>
int main()
{
    int p ,n ;
    float r, si;
    p = 1000;
    r = 14.99;
    n = 3;
/*formula for simple interest is */
si = p*n*r / 100;

printf ("%f\n", si );
return 0 ;
 
}
