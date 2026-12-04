//PROGRAM TO READ TWO ARRAYS OF 10 INTEGERS AND STORE ADDITION OF THOSE ARRAYS INTO THIRD ARRAY.
#include<stdio.h>
int main()
{
    int n;
    printf("Enter the number of elements: ");
    scanf("%d", &n);

int a[n],b[n],c[n];
     
    printf("Enter the elements of the first array: ");
     for(int i=0; i<n; i++){
        scanf("%d", &a[i]);
    }

    printf("Enter the elements of the second array: ");
     for(int i=0; i<n; i++){
        scanf("%d", &b[i]);
    }

    for(int i=0; i<n; i++){
        c[i]=a[i]+b[i];
    }

    printf("The sum of the two arrays is: ");
    for(int i=0; i<n; i++){
        printf("%d ", c[i]);
    }

return 0;
}