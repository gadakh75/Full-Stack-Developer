#include<stdio.h>
int main()
{
    int height ;
    printf("enter a value of height: ");
    scanf("%d",&height);
    if(height >= 150)
    {
        printf("Person is tall ",height);
    }
    else
    {
        printf("Person is short ",height);
    }
    return 0;
}