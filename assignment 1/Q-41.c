#include<stdio.h>
int main()
{
int m1,m2,m3,m4,m5,total,percentage;

printf("enter the mark of 1st subject out of 100=");
scanf("%d",&m1);
printf("enter the mark of 2nd subject out of 100=");
scanf("%d",&m2);
printf("enter the mark of 3rd subject out of 100=");
scanf("%d",&m3);
printf("enter the mark of 4th subject out of 100=");
scanf("%d",&m4);
printf("enter the mark of 5th subject out of 100=");
scanf("%d",&m5);

total=m1+m2+m3+m4+m5;
percentage=(total/500)*100;

printf("total marks=%d\n",total);
printf("percentage=%d\n",percentage);

return 0;
}