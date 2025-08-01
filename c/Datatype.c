#include<stdio.h>
int main()
{
    int a;
    float b;
    char c;
    double d;
    printf("Enter a value of a: ");
    scanf("%d",&a);
    printf("Enter a value of b: ");
    scanf("%f",&b);
    printf("Enter a value of c: ");
    scanf(" %c",&c);
    printf("Enter a value of d: ");
    scanf("%lf",&d);
    
    printf("a= %d b= %f c= %c d= %lf ",a,b,c,d);
    return 0;

}