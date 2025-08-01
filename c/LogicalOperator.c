#include<stdio.h>
int main(){
    int a = 20,b = 40;
    printf("result = %d",a < 40 && b > 20);
    printf("\nresult = %d",a < 40 || b > 20);
    printf("\nresult = %d",a < 40 && !(b > 20));
    printf("\nresult = %d",a < 40 && !(b < 20));
    return 0;


}