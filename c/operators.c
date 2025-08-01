#include<stdio.h>
int main()
{
    char op;
    float a,b;
    printf("Enter operator(+,-,*,/):");
    scanf("%c",&op);
    printf("Enter two operands: ");
    scanf("%f%f",&a,&b);
    if(op=='+')
    printf("Result=%.2f",a+b);
    else if(op == '-')
    printf("Result=%.2f",a-b);
    else if(op == '*')
    printf("Result=%.2f",a*b);
    else if(op == '/')
    printf("Result=%.2f",a/b);
    else
    printf("Invalid operator");
    return 0;
}