#include<stdio.h>
int main()
{
    float base,height,area;
    printf("Enter the value of base : ");
    scanf("%f",&base);
    printf("Enter the value of height : ");
    scanf("%f",&height);
    area = base * height;
    printf("Area of rhombus is : %f\n",area);
    return 0; 
}