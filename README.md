# class-programs
#include<stdio.h>
#include<string.h>
void main()
{
char str1[50];
int len=0,i;
printf("enter the string\n");
scanf("%s",str1);
for(i=0;str1[i]!='\0'; i++;)
{
len=len+1;
}
printf("length of the string=%d\n",len);
}
