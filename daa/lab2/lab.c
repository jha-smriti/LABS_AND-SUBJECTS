#include<stdio.h>
#include<stdlib.h>



int main() {
    int n, i;
    FILE *fp, *fpo;

 
    fp = fopen("C:\\Users\\KIIT\\Desktop\\DAALAB\\lab2\\smi.txt", "r");
    if(fp == NULL) {
        printf("Error \n");
        exit(0);
    }

    fscanf(fp, "%d", &n);
    int arr[n];
 
    for(i = 0; i < n; i++) {
        fscanf(fp, "%d", &arr[i]);
    }

  
    fpo = fopen("C:\\Users\\KIIT\\Desktop\\DAALAB\\lab2\\ashu.txt", "w");
    if(fpo == NULL) {
        printf("Error \n");
        fclose(fp);
        exit(0);
    }

    for(i = 0; i < n; i++) {
        fprintf(fpo, "%d\n", arr[i]);
    }

    fclose(fp);
    fclose(fpo);

    return 0;
}
