#include<stdio.h>
int main()
{
      float f,c;
      printf("Enter a value in temperature in fohrenhit: ");
      scanf("%f",&f);
      c = ( f-32) *  5/9;
      printf(" Temperature in ferhinite: %0.2f",f);
      printf(" \nTemperature in  degree celcious: %0.2f ",c);
      return 0;
}