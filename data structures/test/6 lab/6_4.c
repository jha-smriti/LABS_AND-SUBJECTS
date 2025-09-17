// Write a program to convert infix expression to postfix operation using stack.
#include<stdio.h>
#include<stdbool.h>
#include<stdlib.h>
#include<string.h>
#define max 100
// check precedence of operators:
int precedence(char op)
{
    switch(op)
    {
        case '+':
        case '-':
        return 1;
        case '/':
        case '*':
        return 2;
        case '^':
        return 3;
        default:
        return -1;
    }
}
//check whether the symbol is an operator or an operand
bool isalphanum(char ch)
{
    if((ch>='a'&&ch<='z') || (ch>='A'&&ch<='Z') || (ch>=0&&ch<=9))
    return true;
    else
    return false;
}
bool isoperator(char ch)
{
    if(ch=='+' || ch=='-' || ch=='*' || ch=='/' ||ch=='^')
    return true;
    else
    return false;
}
char* conversion(char* input)
{
    char stack[max];
    char* postfix = (char*)malloc(sizeof(char)*(strlen(input)+2));
    int i=0,j=0;
    int top=-1;
    for(i=0,j=0;i<strlen(input);i++)
    {
        if(input[i]==' '||input[i]=='\t')
        {
            continue;
        }
        //if it is operand
        else if(isalphanum(input[i]))
        {
            postfix[j]=input[i];
            j++;
        }
        //if it is (
        else if(input[i]=='(')
        {
            top++;
            stack[top]=input[i];
        }
        //if it is )
        else if(input[i]==')')
        {
            while(top>-1 && stack[top]!='(')
            {
                postfix[j]=stack[top];
                j++;
                top--;
            }
            top--;
        }
        else if(isoperator(input[i]))
        {
            while(top>-1 && precedence(stack[top])>= precedence(input[i]))
            {
                postfix[j]=stack[top];
                j++;
                top--;
                
            }
            top++;
            stack[top]=input[i];
        }
    }
    //popping all elements from stack into postfix
    while(top>-1)
    {
        if(stack[top]=='(')
        {
           return "invalid expression";
        }
        postfix[j]=stack[top];
        j++;
        top--;
    }
    postfix[j]='\0';
    return postfix;
}
int main()
{
    char exp[max];
    printf("enter infix expression: ");
    fgets(exp,max,stdin);
    char* postfix = conversion(exp);
    printf("\n%s\n",postfix);
    free(postfix);
}