#include<stdio.h>
int main(){
    char C;
    printf("Enter a Character:- ");
    scanf("%c",&C);
    switch(C)
    {
        case 'a' ... 'e':
        printf("%C is in between a and e",C);
        break;
        case 'f' ... 'i':
        printf("%C is in between f and i",C);
        break;
        case 'j' ... 'm':
        printf("%C is in between j and m",C);
        break;
        case 'n' ... 'u':
        printf("%C is in between n and u",C);
        break;
        case 'v' ... 'z':
        printf("%C is in between v and z",C);
        break;
        Default:
        printf("%c is not between a and z",C);
        break;
    }
    return 0;
} 