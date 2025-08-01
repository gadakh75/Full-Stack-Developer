#include<stdio.h>
int main()
{
    int n,sqr,cube;
    printf("Enter a value: ");
    scanf("%d",&n);
    sqr = n*n;
    cube = n*n*n;
    printf("Square of %d is %d",n,sqr);
    printf("\nCube of %d is %d",n,cube);
    return 0;
}