//PROGRAM TO READ A 3*3 MATRIX AND PRINT SUM OF ALL ROWS.
#include<stdio.h>
int main()
{
int matrix[3][3];

printf("Enter the elements of the 3x3 matrix:\n");

for(int i=0;i<3;i++)
{
    for(int j=0;j<3;j++)
    {
        scanf("%d",&matrix[i][j]);
    }
}
int sum;
for(int i=0;i<3;i++)
{
    sum=0;
    for(int j=0;j<3;j++)
    {
        sum+=matrix[i][j];
    }
    printf("Sum of row %d: %d\n",i+1,sum);
}
return 0;
}