#include<stdio.h>
#include<time.h>
#include<stdlib.h>


 int main() {
       double sum=0;
        double add= 1;

clock_t start=clock();

int iterations =1000*1000*1000, i;
 for ( i=0;i<iterations; i++)
{
sum+=add;
add /= 2.0;
}
int CLOCKS_PER_SEC;
clock_t end= clock();
end=clock()-start;
double time_taken = ((double)end)/CLOCKS_PER_SEC;
printf("result: %.20f\n",sum);

printf("time measured: %.3f seconds.\n", time_taken);
return 0;
}
