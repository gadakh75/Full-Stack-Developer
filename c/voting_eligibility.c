#include<stdio.h>
int main()
{
    int age ;
    printf("enter a value of age: ");
    scanf("%d",&age);
    if(age >= 18)
    {
        printf("%d is eligible for voting ",age);
    }
    else
    {
        printf("%d is not eligible for voting ",age);
    }
    return 0;
}