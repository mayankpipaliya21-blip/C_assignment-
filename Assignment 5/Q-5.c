#include <stdio.h>

/* Find the biggest of N integers using pointers */
int main() {
    int a[100], n;
    int *p, *max;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    printf("Enter %d integers:\n", n);
    for (p = a; p < a + n; p++)
        scanf("%d", p);

    max = a;                       /* assume first is biggest */
    for (p = a + 1; p < a + n; p++)
        if (*p > *max)
            max = p;

    printf("Biggest number = %d\n", *max);
    return 0;
}
