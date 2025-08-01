#include<stdio.h>
int main(){
    int Month;
    printf("Enter the value of Month: ");
    scanf("%d",&Month);

    switch(Month)
    {
    case 1:
    printf("January has 31 Days");
    break;
    case 2:
    printf("February has 28 or 29 Days");
    break;
    case 3:
    printf("March has 31 Days");
    break;
    case 4:
    printf("April has 30 Days");
    break;
    case 5:
    printf("May has 31 Days");
    break;
    case 6:
    printf("June has 30 Days");
    break;
    case 7:
    printf("July has 31 Days");
    break;
     case 8:
    printf("August has 31 Days");
    break;
     case 9:
    printf("Saptember has 30 Days");
    break;
     case 10:
    printf("Octomber has 31 Days");
    break;
     case 11:
    printf("November has 30 Days");
    break;
     case 12:
    printf("December has 31 Days");
    break;
    default:
    printf("Invalid Month");
    break;
}
    return 0;
}