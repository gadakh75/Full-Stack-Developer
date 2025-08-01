#include<stdio.h>
int main()
{
    float c,f;
    printf("Enter the temp. in degree celsious: ");
    scanf("%f",&c);
    f=(c*9/5)+32;
    printf("Temperature in farhenite : %f",f);
}