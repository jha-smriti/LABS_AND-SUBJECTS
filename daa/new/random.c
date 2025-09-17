#include <stdio.h>
#include <stdlib.h>


int main() {
    int i, r;
    int lb = 10;   
    int ub = 100;  
    int number = 20;  
    FILE *fp;

    fp = fopen("C:\\Users\\KIIT\\Desktop\\daa\\output2.txt", "w");

    if (fp == NULL) {
        printf("There is an error with the file\n");
      
    }

    

   
    for (int i = 0; i < number; i++) {
        r = rand() % (ub - lb + 1) + lb;  
        printf("%d\t", r);                
        fprintf(fp, "%d\n", r);           
    }

  
    fclose(fp);
    printf("\nRandom numbers written to file successfully.\n");

    return 0;  
}
