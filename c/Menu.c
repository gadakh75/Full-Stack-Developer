#include<stdio.h>
int main(){
    char Menu;
    printf("Enter the Menu: ");
    scanf("%c",& Menu);

    switch(Menu)
    {
        case'P':
        printf("You Ordered Pizza");
        break;
        case'C':
        printf("You Ordered Cofee");
        break;
        case'S':
        printf("You Ordered Samosa");
        break;
        case'G':
        printf("You Ordered Gulabjamun");
        break;
        case'K':
        printf("You Ordered Kachori");
        break;
        case'M':
        printf("You Ordered Momos");
        break;
        case'I':
        printf("You Ordered Idly");
        break;
        default:
        printf("Invalid Menu");
        break;
    }
    return 0;
}