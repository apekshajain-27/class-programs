#include<stdio.h>
#include<stdlib.h>
#include<math. h>
void main()
{
  float a,b,c,desc,real,img,x1,x2;
printf("enter the values for a,b,c");
scanf("%f%f%f",&a,&b,&c);
if(a==0)
{
printf("quadratic equation is not possible");
exit(0);
}
desc=(b*b)-4*a*c;
if(desc>0)
{
printf("roots are real and distinct");
x1=((-b)+sqrt(desc))/2*a;
x2=((-b)-sqrt(desc))/2*a;
printf("the value of x1 is %f",x1);
printf("the value of x2 is %f",x2);
}
else if(desc==0)
{
printf("roots are real and equal");
x1=(-b)/(2*a);
printf("the value of x1 is %f",x1);
}
else 
{
printf("roots are complex and imaginary");
real=(-b)/(2*a);
img=(sqrt(fabs(desc)))/(2*a);
printf("root 1= %f+i%f",real,img);
printf("root 2= %f-i%f",real,img);
}
}
