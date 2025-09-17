#include<stdio.h>
int main(){
    int m1, m2,m3, m4,m5,aggr;
    float percentage;
    printf("\n the marks obtained in different subjects are\n");
    scanf("%d%d%d%d%d",&m1,&m2,&m3,&m4,&m5);
    aggr=m1+m2+m3+m4+m5;
    printf("the total marks is ; %d",aggr);
    int total=aggr;
    percentage= total / 5;
    printf("\n the percentage of marks obtained:%f",percentage);
    return 0;

}