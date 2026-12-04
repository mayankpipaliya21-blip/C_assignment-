#include <stdio.h>

/* Square and cube of a number using a pointer to the variable */
int main() {
    int num;
    int *ptr = &num;

    printf("Enter a number: ");
    scanf("%d", ptr);

    printf("Square = %d\n", (*ptr) * (*ptr));
    printf("Cube   = %d\n", (*ptr) * (*ptr) * (*ptr));
    return 0;
}
