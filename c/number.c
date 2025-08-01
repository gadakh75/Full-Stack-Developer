#include<stdio.h>
int main(){
    int n;
    printf("Enter a value of n: ");
    scanf("%d",&n);
    switch(n){
        case 0 ... 10:
        printf("%d is in between 0 and 10",n);
        break;
        case 11 ... 20:
        printf("%d is in between 11 and 20",n);
        break;
        case 21 ... 30:
        printf("%d is in between 21 and 30",n);
        break;
        case 31 ... 40:
        printf("%d is in between 31 and 40",n);
        break;
        case 41 ... 50:
        printf("%d is in between 41 and 50",n);
        break;
        case 51 ... 60:
        printf("%d is in between 51 and 60",n);
        break;
        case 61 ... 70:
        printf("%d is in between 61 and 70",n);
        break;
        case 71 ... 80:
        printf("%d is in between 71 and 80",n);
        break;
        case 81 ... 90:
        printf("%d is in between 81 and 90",n);
        break;
        case 91 ... 100:
        printf("%d is in between 91 and 100",n);
        break;
        Default:
        printf("%d is no between 0 and 100",n);
        break;
    }
}