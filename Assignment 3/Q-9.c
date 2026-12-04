//PROGRAM TO READ A 3*3 MATRIX AND PRINT ITS TRANSPOSE. 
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
    printf("\n");
}
for (int i=0;i<3;i++){
            
    for(int j=0;j<3;j++)
    {
        printf("%d ",matrix[j][i]);
    }
    printf("\n");

}

return 0;
}