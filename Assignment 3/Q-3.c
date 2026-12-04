//PROGRAM TO READ TWO ARRAYS OF 10 INTEGERS AND SWAP VALUES THESE ARRAYS.
#include<stdio.h>
int main()
{
    int n;
    printf("Enter the number of elements: ");
    scanf("%d", &n);

    int a[n], b[n],c[n];
printf("Enter the elements of the first array: ");
    for(int i=0; i<n; i++){
        scanf("%d", &a[i]);
    }
printf("Enter the elements of the second array: ");
     for(int i=0; i<n; i++){
        scanf("%d", &b[i]);
    }


    for(int i=0;i<n;i++){
        c[i]=a[i];
        a[i]=b[i];
        b[i]=c[i];
    }
    printf("The elements of the first array after swapping are: ");
    for(int i=0; i<n; i++){
        printf("%d ", a[i]);
    }
    printf("\nThe elements of the second array after swapping are: ");
    for(int i=0; i<n; i++){
        printf("%d ", b[i]);
    }
return 0;
}