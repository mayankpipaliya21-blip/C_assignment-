//PROGRAM TO READ A 3*3 MATRIX AND MULTIPLY THEIR VALUE AND STORE THEM IN THIRD MATRIX.
#include<stdio.h>
int main()
{
int matrix1[3][3], matrix2[3][3], product[3][3]={0,0,0,0,0,0,0,0,0};
int i, j, k; 

printf("Enter the elements of the first 3x3 matrix:\n");                                                    
for(i=1;i<=3;i++)
{
    for(j=1;j<=3;j++)
    {
        printf("Enter the element of first matrix at position [%d][%d]: ", i, j);
        scanf("%d",&matrix1[i][j]);
    }
}


for(i=1;i<=3;i++)
{
    for(j=1;j<=3;j++)
    {
        printf("Enter the element of second matrix at position [%d][%d]: ", i, j);
        scanf("%d",&matrix2[i][j]);
    }
}


for(i=1;i<=3;i++)
{
    for(j=1;j<=3;j++)
    {
        for(k=1;k<=3;k++)
        {
            product[i][j] += matrix1[i][k] * matrix2[k][j];
        }
    }
}


printf("The product of the two matrices is:\n");

for(i=1;i<=3;i++)
{
    for(j=1;j<=3;j++)
    {
        printf("%d ",product[i][j]);
    }
    printf("\n");
}
return 0;
}