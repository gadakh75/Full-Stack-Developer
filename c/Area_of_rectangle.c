#include<stdio.h>
int main()
{
    float l,b,area;
    printf("Enter the value of length: ");
    scanf("%f",&l);
    printf("Enter a value of breadth: ");
    scanf("%f",&b);
    area=l*b;
    printf("Area of rectangle: %f",area);
    return 0; 
}