#include <stdio.h>

/* Copy elements of one array to another using pointers */
int main()
{
    int a[50], b[50], n;
    int *p, *q;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    printf("Enter %d elements:\n", n);
    for (p = a; p < a + n; p++)
        scanf("%d", p);

    /* copy */
    for (p = a, q = b; p < a + n; p++, q++)
        *q = *p;

    printf("Copied array: ");
    for (q = b; q < b + n; q++)
        printf("%d ", *q);
    printf("\n");
    return 0;
}
