#include<stdio.h>
int main()
{
    float b,h,area;
    printf("Enter the value of base : ");
    scanf("%f",&b);
    printf("Enter a value of height: ");
    scanf("%f",&h);
    area = 0.5*b*h;
    printf("Area of triangle is : %f\n",area);
    return 0; 
}