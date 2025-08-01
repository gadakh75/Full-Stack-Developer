#include<stdio.h>
int main()
{
    int n ;
    printf("enter a value of n: ");
    scanf("%d",&n);
    if(n > 0)
    {
        printf("1");
    }
    if(n < 0)
    {
        printf("-1");
    }
    if(n == 0)
    {
        printf("0");
    }
    
    return 0;
}