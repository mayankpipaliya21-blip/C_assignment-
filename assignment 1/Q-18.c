#include <stdio.h>

int main() {
    int base, exp, i;
    float result = 1;
    printf("Enter base and exponent: ");
    scanf("%d %d", &base, &exp);
    if (exp < 0) {
        printf("Please enter a non-negative exponent\n");
        return 0;
    }
    for (i = 1; i <= exp; i++)
        result *= base;
    printf("%d ^ %d = %.2f\n", base, exp, result);
    return 0;
}
