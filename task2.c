#include<stdio.h>
int main(){
int lengths;
int a,b,c;
printf("ENTER THE LENGTHS:");scanf("%d%d%d",&a,&b,&c);
if(a<b+c&&b<a+c&&c<a+b){
if(a==b && b==c)
printf("it is EQUILATERAL triangle");
else if(a==b || b==c || a==c)
printf("it is Isoscleles triangle");
else 
printf("It is Scalene");}
else
printf("it is not valid triangle");
return 0;
}
