#include <stdio.h>
int main() {
int marks;
printf("Enter the marks: ");
scanf("%d",&marks);
switch(marks)
{
    case 91 ... 100:
    printf("O Grade");
    break;
    case 81 ... 90:
    printf("A Grade");
    break;
    case 71 ... 80:
    printf("B Grade");
    break;
    case 61 ... 70:
    printf("C Grade");
    break;
    case 51 ... 60:
    printf("D Grade");
    break;
    case 41 ... 50:
    printf("E Grade");
    break;
    case 0 ... 40:
    printf("Failed");
    break;
    default:
    printf("Invalid Marks");
    
}
    return 0;
}