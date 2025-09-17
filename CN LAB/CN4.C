// #include <stdio.h>
// #include <stdlib.h>

// struct pkt
// {
//     char ch1;
//     char ch2[2];
//     char ch3;
// };
// int main()
// {
//     int n;
//     struct pkt x;
//     printf("Enter the 4 digit number :\n");
//     scanf("%d", &n);
//     x.ch3 = n % 10;
//     n /= 10;
//     x.ch2[1] = n % 10;
//     n /= 10;
//     x.ch2[0] = n % 10;
//     n /= 10;
//     x.ch1 = n % 10;
//     n /= 10;
//     printf("ch1 =%d\nch2[0] = %d\nch2[1] = %d\nch3 = %d\n", x.ch1, x.ch2[0], x.ch2[1], x.ch3);
//     printf("%d%d%d%d\n", x.ch1, x.ch2[0], x.ch2[1], x.ch3);
//     return 0;
// }


// #include <stdio.h>
// Define the structure pkt with the required members:
// struct pkt{
//   char ch1;
//   char ch2[2];
//   char ch3;
// };
// In the main function, declare a variable of type struct pkt:
// int main(){
//   struct pkt myStruct;
// Prompt the user to enter a number and store it in the structure members:
//   printf("Enter a number: ");
//   scanf("%c%s%c", &myStruct.ch1, myStruct.ch2, &myStruct.ch3);
// Print the content of each member of the structure:
//   printf("Content of each member of the structure:\n");
//   printf("ch1: %c\n", myStruct.ch1);
//   printf("ch2: %s\n", myStruct.ch2);
//   printf("ch3: %c\n", myStruct.ch3);
// Aggregate the members of the structure to form the original number and print it:
//   printf("Original number: %c%s%c\n", myStruct.ch1, myStruct.ch2, myStruct.ch3);
// Finally, close the main function and the program:
//   return 0;
// }
// Here's the complete program:

#include <stdio.h>

struct pkt{
  char ch1;
  char ch2[2];
  char ch3;
};

int main(){
  struct pkt myStruct;

  printf("Enter a number: ");
  scanf("%c%s%c", &myStruct.ch1, myStruct.ch2, &myStruct.ch3);

  printf("Content of each member of the structure:\n");
  printf("ch1: %c\n", myStruct.ch1);
  printf("ch2: %s\n", myStruct.ch2);
  printf("ch3: %c\n", myStruct.ch3);

  printf("Original number: %c%s%c\n", myStruct.ch1, myStruct.ch2, myStruct.ch3);

  return 0;
}