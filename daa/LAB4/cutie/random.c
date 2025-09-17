// #include <stdio.h>
// #include <stdlib.h>
// #include <time.h>


// int partition(int arr[], int low, int high, int *com) {
//     int pivot = arr[high];
//     int i = low - 1;

//     for (int j = low; j < high; j++) {
//         (*com)++;  
//         if (arr[j] <= pivot) {
//             i++;
//             int temp = arr[i];
//             arr[i] = arr[j];
//             arr[j] = temp;
//         }
//     }
//     int temp = arr[i + 1];
//     arr[i + 1] = arr[high];
//     arr[high] = temp;

//     return i + 1;
// }

// void quick_sort(int arr[], int low, int high, int *com) {
//     if (low < high) {
//         int pi = partition(arr, low, high, com);

        
//         quick_sort(arr, low, pi - 1, com);
//         quick_sort(arr, pi + 1, high, com);
//     }
// }

// int main() {
//     int n = 5000;
//     int num = n;
//     int lb = 1;
//     int ub = n;
//     int arr[num];
//     FILE *fp;
//     clock_t start, end;
//     double ctu;
//     int com = 0;

//     srand(time(0));

    
//     start = clock();

    
//     fp = fopen("5000.txt", "w");
//     if (fp == NULL) {
//         printf("Error opening file!\n");
//         exit(1);
//     }

    
//     for (int i = 0; i < num; i++) {
//         arr[i] = rand() % (ub - lb + 1) + lb;
//         fprintf(fp, "%d ", arr[i]);
//     }

//     fclose(fp);


//     end = clock();
//     ctu = ((double)(end - start)) / CLOCKS_PER_SEC;
//     printf("Time taken to generate and write random numbers: %f seconds\n", ctu);

//     start = clock();
//     quick_sort(arr, 0, num - 1, &com);  
//     // end = clock();
//     // ctu = ((double)(end - start)) / CLOCKS_PER_SEC;
//     // printf("Time taken to sort the random numbers: %f seconds\n", ctu);
//     // printf("Number of comparisons during sorting: %d\n", com);

    
//     // start = clock();
//     // fp = fopen("5000_sorted.txt", "w");
//     // if (fp == NULL) {
//     //     printf("Error opening file!\n");
//     //     exit(1);
//     // }

    
//     // for (int i = 0; i < num; i++) {
//     //     fprintf(fp, "%d ", arr[i]);
//     }

//     fclose(fp);
//     end = clock();
//     ctu = ((double)(end - start)) / CLOCKS_PER_SEC;
//     printf("Time taken to write sorted numbers: %f seconds\n", ctu);

//     printf("Random numbers have been generated and sorted. Check '5000.txt' and '5000_sorted.txt'.\n");

//     return 0;
// }