#include <stdio.h>

/* Copy an array into another in opposite order using pointers */
int main() {
    int a[50], b[50], n;
    int *p, *q;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    printf("Enter %d elements:\n", n);
    for (p = a; p < a + n; p++)
        scanf("%d", p);

    /* p starts at last element of a, q at first element of b */
    for (p = a + n - 1, q = b; p >= a; p--, q++)
        *q = *p;

    printf("Reversed copy: ");
    for (q = b; q < b + n; q++)
        printf("%d ", *q);
    printf("\n");
    return 0;
}
