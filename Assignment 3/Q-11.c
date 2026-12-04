//PROGRAM TO READ A 3*3 MATRIX AND SUBTRACT THEIR VALUE AND STORE THEM IN THIRD MATRIX.
#include<stdio.h>
int main()
{
    int matrix1[3][3], matrix2[3][3], difference[3][3];
    int i, j;

    printf("Enter the elements of the first 3x3 matrix:\n");
    for(i=0;i<3;i++)
    {
        for(j=0;j<3;j++)
        {
            scanf("%d",&matrix1[i][j]);
        }
    }

    printf("Enter the elements of the second 3x3 matrix:\n");
    for(i=0;i<3;i++)
    {
        for(j=0;j<3;j++)
        {
            scanf("%d",&matrix2[i][j]);
        }
    }

    for(i=0;i<3;i++)
    {
        for(j=0;j<3;j++)
        {
            difference[i][j] = matrix1[i][j] - matrix2[i][j];
        }
    }

    printf("The difference of the two matrices is:\n");
    for(i=0;i<3;i++)
    {
        for(j=0;j<3;j++)
        {
            printf("%d ",difference [i][j]);
        }
        printf("\n");
    }

    return 0;
}