#include<stdio.h>
int main()
{
      float c,f;
      printf("Enter a value in temperature in degree celcius: ");
      scanf("%f",&c);
      f = ( c*9/5) + 32;
      printf(" Temperature in degree celcius: %0.2f",c);
      printf(" \nTemperature in ferhinite: %0.2f ",f);
      return 0;
}