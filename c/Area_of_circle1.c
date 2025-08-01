#include<stdio.h>
int main()
{
    const float pi = 3.14;
    float radius,area;
    printf("Enter the value of radius: ");
    scanf("%f",&radius);
    area = pi*radius*radius;
    printf("Area of circle: %f",area);
    return 0;
}