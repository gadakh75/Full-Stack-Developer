#include<stdio.h>
int main()
{
    int a,b,c;
    printf("Enter the value if a: ");
    scanf("%d",&a);
    printf("Enter the value if b: ");
    scanf("%d",&b);
    printf("Enter the value if c: ");
    scanf("%d",&c);
    if(a>c)
    {
        printf("%d is a greatest number",a);
    }
    else if(b>a && b>c)
    {
        printf("%d is a greatest number",b);
    }
    else
    {
        printf("%d is a greatest number",c);
    }
    return 0;
}