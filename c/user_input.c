#include<stdio.h>
int main()
{
    int a,k;
    float b,r;
    char c ,m;
    double d,j;

    printf("Enter a value of a and k");
    scanf("%d%d",&a,&k);

    printf("Enter a value of b and r");
    scanf("%f%f",&b,&r);

    printf("Enter a value of c and m");
    scanf(" %c %c",&c,&m);

    printf("Enter a value of d and j");
    scanf("%lf%lf",&d,&j);

    printf("a = %d k = %d b = %f r = %f c = %c m = %c d = %lf j = %lf");

    return 0;
}