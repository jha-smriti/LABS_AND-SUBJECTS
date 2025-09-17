#include<stdio.h>
struct complex
{
    int imag,real;
};
struct complex addition(struct complex c1,struct complex c2)
{
    struct complex c3;
    c3.real = c1.real + c2.real;
    c3.imag = c1.imag + c2.imag;
    return c3;
}
void multiplication(struct complex *c1, struct complex *c2, struct complex *c3)
{
    int a = c1->real;
    int b = c1->imag;
    int c = c2->real;
    int d = c2->imag;
    c3->real = (a*c)-(b*d);
    c3->imag = (a*d)+(b*c);
}
struct complex input()
{
    struct complex c;
    printf("enter real part:");
    scanf("%d",&c.real);
    printf("enter imaginary part:");
    scanf("%d",&c.imag);
    return c;
}
void display(struct complex c)
{
    printf("%d + %di",c.real,c.imag);
}
int main()
{
    int choice;
    struct complex c1;
    struct complex c2;
    struct complex c3;
    printf("MENU\n1.Addition of 2 complex numbers\n2.Multiplication of 2 complex numbers\nenter you choice:");
    scanf("%d",&choice);
    switch(choice)
    {
        case 1:
        printf("for first number:\n");
        c1=input();
        printf("for second number:\n");
        c2=input();
        c3=addition(c1,c2);
        display(c3);
        break;
        case 2:
        printf("for first number:\n");
        c1=input();
        printf("for second number:\n");
        c2=input();
        multiplication(&c1,&c2,&c3);
        display(c3);
        break;
        default:
        printf("invalid input!");
    }
    return 0;
}