#include <stdio.h>
int main() {
    int sum = 0,i = 0;
    while(i<=10)
    {
        sum =sum + i;
        i++;
    }
    printf("sum=%d",sum);

    return 0;
}