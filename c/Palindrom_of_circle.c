#include<stdio.h>
int main()
{
    const float pi = 3.14;
    float radius,perimeter,area;
    printf("Enter the value of radious: ");
    scanf("%f",&radius);
    perimeter = 2*pi*radius;
    area=pi*radius*radius;
    printf("Perimeter of circle: %f\n",perimeter);
    printf("\nArea of circle: %f\n",area);
    return 0;
}