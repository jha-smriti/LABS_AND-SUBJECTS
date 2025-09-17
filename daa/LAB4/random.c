#include<stdio.h>
#include<stdlib.h>
#include<time.h>
#define CLOCKS_PER_SEC ((clock_t)(1000))

int main(){
    int i,r;
    int lb=0;
    int ub=50;
    int num=1000;
    FILE *fp;
    fp=fopen("C:\\Users\\KIIT\\Desktop\\daa\\LAB4\\number1000.txt","w");
    for(i=1;i<num;i++){
         r=rand()%(ub-lb+1)+lb;
        printf("%d\t",r);
        fprintf(fp,"%d       ",r);
    }
    fclose(fp);
    printf("file created");
double sum=0;
double add= 1;
clock_t start=clock();

int iterations =1000*1000*1000*i;
 for (i=0;i<iterations; i++)
{
sum+=add;
add /= 2.0;
}

clock_t end= clock();
end=clock()-start;
double time_taken = ((double)end)/CLOCKS_PER_SEC;
printf("result: %.20f\n",sum);

printf("time measured:%.3f seconds.\n", time_taken);

    }