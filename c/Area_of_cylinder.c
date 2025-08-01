#include<stdio.h>
int main()
{
    const float pi = 3.14;
    float radius,height,area ;
    printf("Enter the value of radius : ");
    scanf("%f",&radius);
    printf("Enter the value of height : ");
    scanf("%f",&height);
    area = 2 * pi * radius * ( radius + height);
    printf("Area of cylinder is : %f\n",area);
    return 0; 
}