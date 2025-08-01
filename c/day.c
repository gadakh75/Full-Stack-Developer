#include<stdio.h>
int main()
{
    int day,week,month,year;
    printf("Enter the value of days: ");
    scanf("%d",&day);

    year = day / 365;
    day = day % 365;
    month = day  / 30;
    day =day % 30;
    week = day / 7;
    day = day % 7;
    

    printf("Year = %d Month = %d Week = %d day = %d",year,month,week,day);
    return 0;

}