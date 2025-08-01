#include<stdio.h>
int main()
{
    int a = 5 ; //4 byte %d
    float b = 1.23; //4 byte %f
    char c = 'k' ;//1 byte %c
    double d = 1234567.890; //8 byte %lf

    printf("a = %d ,b = %0.2f,c = %c ,d = %0.3lf",a,b,c,d);
    return 0;

}