#include<stdio.h>
void main()
{
  float weight,height,BMI;
printf("enter the weight in kg");
scanf("%f",&weight);
printf("enter the height in m");
scanf("%f",& height);
BMI=weight/(height*height);
printf("BMI is %f ",BMI);
}
