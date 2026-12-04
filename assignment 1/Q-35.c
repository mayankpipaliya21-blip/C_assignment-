#include <stdio.h>

int main() {
    double num, sum = 0;

    printf("Enter numbers :\n");

    while (1) {
        scanf("%lf", &num);

        if (num < 0){
            break;
        }
        sum = sum + num;
    }

    printf("Sum = %.2f\n", sum);
    return 0;
}