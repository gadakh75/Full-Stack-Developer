#include<stdio.h>
int main()
{
    int second,minute,hour;
    printf("enter the value of second: ");
    scanf("%d",&second);

    hour = second / 3600;
    second = second % 3600;
    minute = second / 60;
    second = second % 60;

    printf("Hours = %d Minute = %d Second = %d",hour,minute,second);
    return 0;
}