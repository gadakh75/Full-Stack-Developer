#include<stdio.h>
int main()
{
     float side,area;
     printf("Enter a value of side: ");
     scanf("%f",&side);

     area = side * side * side ;
     printf("area of cube is: %0.2f\n",area);
      return 0;
}