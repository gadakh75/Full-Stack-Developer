#include<stdio.h>
int main()
{
    const float pi = 3.14;
    float radius , area ,perimeter;
    printf("enter a value of radius: ");
    scanf("%f",&radius);
    area = pi * radius * radius ;
    perimeter = 2 * pi * radius ;
    printf("area = %f " , area);
    printf("\n Perimeter = %f ",perimeter);
    return 0;
}