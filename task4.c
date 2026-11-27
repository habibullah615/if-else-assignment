#include<stdio.h>
int main(){
float weight,height;
float bmi;
printf("enter the weight and height:");scanf("%f%f",&weight,&height);
bmi=weight/(height*height);
if(bmi<18.5)
printf("UNDERWEIGHT");
else if(bmi>18.5 && bmi<25)
printf("NORMAL");
else if(bmi>25 && bmi<30)
printf("OVERWEIGHT");
else if(bmi>=30)
printf("OBESE");
return 0;
}
