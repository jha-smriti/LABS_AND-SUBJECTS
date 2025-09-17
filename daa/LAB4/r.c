#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#define CLOCKS_PER_SEC ((clock_t)(1000))
#define NUM_COUNT 1000  
#define FILE_COUNT 5    
#define LOWER_BOUND 0   
#define UPPER_BOUND 50 

int main() {
    int i, j, r;
    char filename[100];
    FILE *fp;

    
    srand(time(NULL));

    for (j = 1; j <= FILE_COUNT; j++) {
       
        sprintf(filename, "C:\\Users\\KIIT\\Desktop\\daa\\LAB4\\numbers_%d.txt", j);
        
      
        fp = fopen(filename, "w");
        if (fp == NULL) {
            perror("Error opening file");
            return EXIT_FAILURE;
        }

        for (i = 0; i < NUM_COUNT; i++) {
            r = rand() % (UPPER_BOUND - LOWER_BOUND + 1) + LOWER_BOUND;
            fprintf(fp, "%d\n", r); 
        }

        
        fclose(fp);
        printf("File %s created\n", filename); 
    }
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


    return EXIT_SUCCESS;
}
