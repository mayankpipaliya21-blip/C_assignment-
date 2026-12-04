#include<stdio.h>
int main()
{
int a,i,ir,y;
printf("enter the value of amount=\n");
scanf("%d",&a);
printf("enter the value of year=\n");
scanf("%d",&y);
printf("enter the value of interest rate=\n");
scanf("%d",&ir);
i=a*ir*y/100;
printf("the value of interest is=%d",i);
return 0;
}