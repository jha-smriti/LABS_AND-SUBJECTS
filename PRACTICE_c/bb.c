#include <stdio.h>
#include <string.h>
int main()
{
char os[100], ns[50];
int i,j=0;
printf("\nEnter a string :");
gets(os);
ns[i]=os[0];
j++;
for(j=0; os[j]!='\0'; j++)
{
if(os[j]==' ')
{
ns[i]=os[j-1];
j++;
} }
ns[i]='\0';
printf("\nThe required extracted string is %s", ns);
return 0;
}