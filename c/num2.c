#include <stdio.h>
int main() {
    int n,i = 1;
    printf("Enter a value of n: ");
    scanf("%d",&n);
    
    while(i<=10)
    {
        printf("%d",n*i);
        i++;
    }
    
    return 0;
}