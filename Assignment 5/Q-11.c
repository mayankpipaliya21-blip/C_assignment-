#include <stdio.h>
#include <stdlib.h>

/* Product of 2 matrices using pointers and dynamic memory allocation */
int main() {
    int r1, c1, r2, c2;
    int *a, *b, *c;

    printf("Enter rows and columns of first matrix: ");
    scanf("%d %d", &r1, &c1);
    printf("Enter rows and columns of second matrix: ");
    scanf("%d %d", &r2, &c2);

    if (c1 != r2) {
        printf("Multiplication not possible (columns of A must equal rows of B)\n");
        return 0;
    }

    /* allocate matrices as 1-D blocks */
    a = (int *)malloc(r1 * c1 * sizeof(int));
    b = (int *)malloc(r2 * c2 * sizeof(int));
    c = (int *)malloc(r1 * c2 * sizeof(int));

    if (a == NULL || b == NULL || c == NULL) {
        printf("Memory allocation failed\n");
        return 1;
    }

    printf("Enter elements of first matrix:\n");
    for (int i = 0; i < r1; i++)
        for (int j = 0; j < c1; j++)
            scanf("%d", (a + i * c1 + j));

    printf("Enter elements of second matrix:\n");
    for (int i = 0; i < r2; i++)
        for (int j = 0; j < c2; j++)
            scanf("%d", (b + i * c2 + j));

    /* multiply */
    for (int i = 0; i < r1; i++) {
        for (int j = 0; j < c2; j++) {
            *(c + i * c2 + j) = 0;
            for (int k = 0; k < c1; k++)
                *(c + i * c2 + j) += *(a + i * c1 + k) * *(b + k * c2 + j);
        }
    }

    printf("Product matrix:\n");
    for (int i = 0; i < r1; i++) {
        for (int j = 0; j < c2; j++)
            printf("%d\t", *(c + i * c2 + j));
        printf("\n");
    }

    free(a);
    free(b);
    free(c);
    return 0;
}
