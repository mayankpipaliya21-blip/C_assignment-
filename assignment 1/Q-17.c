#include <stdio.h>

int main() {
    int n, i;
    float fact = 1;
    printf("Enter a number: ");
    scanf("%d", &n);

    if (n < 0) {
        printf("Factorial of a negative number is not defined\n");
        return 0;
    }
    for (i = 1; i <= n; i++){
        fact *= i;
    }
    printf("Factorial of %d = %.2f\n", n, fact);
    
    return 0;
}
