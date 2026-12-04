//PROGRAM TO READ N NOS AND FINDOUT MAX AND SECOND MAX.
#include <stdio.h>

int main() {
    int n, i;

    printf("Enter the number of elements in the array: ");
    scanf("%d", &n);

    int arr[n];

    printf("Enter %d elements:\n", n);
    for (i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    int max1, max2;
    if (arr[0] > arr[1]) {
        max1 = arr[0];
        max2 = arr[1];
    } else {
        max1 = arr[1];
        max2 = arr[0];
    }

    for (i = 2; i < n; i++) {
        if (arr[i] > max1) {
            max2 = max1;
            max1 = arr[i];
        } 
        else if (arr[i] > max2 && arr[i] < max1) {
            max2 = arr[i];
        }
        else if (max1 == max2 && arr[i] < max1) {
            max2 = arr[i];
        }
    }

    printf("\nMaximum 1 (Largest) = %d\n", max1);
    
    if (max1 == max2) {
        printf("Maximum 2 (Second Largest) = Does not exist\n");
    } else {
        printf("Maximum 2 (Second Largest) = %d\n", max2);
    }

    return 0;
}
