#include <stdio.h>
#include <string.h>
struct student
{
int roll;
char name[25];
char gender;
float marks;
};
int main()
{
struct student s;
printf("\nEnter the students data:\n");
printf("\nRoll Number: ");
scanf("%d", &s.roll);
printf("\nName: ");
gets(s.name);
