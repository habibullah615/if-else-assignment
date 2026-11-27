#include<stdio.h>
int main(){
int x,y;
printf("enter the coordinates");scanf("%d%d",&x,&y);
if(x>0 && y>0)
printf("it is in 1st quadrant");
else if (x==0 && y==0)
printf("it is in origin");
else if (x<0 && y>0)
printf("it is in 2nd quadrant");
else if(y==0 && x!=0)
printf(" it is on x axis");
else if(x<0 && y<0)
printf("it is in 3rd quadrant");
else if(x==0 && y!=0)
printf("it is on y axis");
else
printf("it is in 4th quadrant");

return 0;
}
