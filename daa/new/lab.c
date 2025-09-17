#include <stdio.h>
#include <stdlib.h>

int main(){
  int n;
  FILE *in, *out;
  in = fopen("C:\\Users\\KIIT\\Desktop\\daa\\lab2\\input.txt", "r");
  if (in == NULL){
    printf ("");
    exit(1);
  }
  fscanf(in, "%d", &n);
  int arr[n];
  for(int i = 0; i < n; i++){
    fscanf(in,"%d",&arr[i]);
  }
  out = fopen("C:\\Users\\KIIT\\Desktop\\daa\\lab2\\output.txt","w");
  for (int i = 0; i < n; i++)
  {
    fprintf(out,"%d\n",arr[i]);
  }
  fclose(in);
  fclose(out);
}