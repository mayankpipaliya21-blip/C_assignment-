#include <stdio.h>

int main() {
    int n, i, x, max,second;

    printf("How many numbers? ");
    scanf("%d", &n);

    printf("Enter number 1: ");
    scanf("%d", &x);
    max = second = x;

    for (i = 2; i <= n; i++) {
        printf("Enter number %d: ", i);
        scanf("%d", &x);
        if (x > max) {
            second = max;
            max = x;
        } 
        else if (x > second && x != max) {
            second = x;
        }

    }
    printf("Maximum= %d\n", max);
    printf("Second maximum = %d\n", second);
    return 0;
}
