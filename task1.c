#include<stdio.h>
int main()
{int year;
printf("enter the year:");
scanf("%d",year);
if(year%4==0)
{printf("IT IS LEAP YEAR");}
else if(year%400==0)
{printf("IT IS LEAP YEAR");}
else if(year%100==0)
{printf("IT IS NOT YEAR");}
else
printf("IT IS NOT LEAP YEAR");
return 0;
}