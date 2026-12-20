#include<stdio.h>
void main()
{
  int a[50];
  int i;
  printf("enter the array elements");
  for(i=0;i<5;i++)
{
scanf("%d",&a[i]);
}
  printf("\nThe array elements are:\n");
  for(i=0;i<5;i++)
{
printf("%d",a[i]);
}
}
