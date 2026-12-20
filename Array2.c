#include<stdio.h>
void main()
{
  int n,i,a[50];
  printf("enter the array elements");
  scanf("%d",&n);
  printf("the first %d natural numbers are:\n",n);
  for(i=0;i<n;i++)
{
a[i]=i+1;
  printf("a[%d]=%d\n",i,a[i]);
}
}
