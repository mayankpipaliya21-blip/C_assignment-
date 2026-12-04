#include <stdio.h>

int main() {
    int a, b;
    char op;

    printf("Enter two integers: ");
    scanf("%d %d", &a, &b);

    printf("Enter operator (+, -, *, /,%%): ");
    scanf(" %c", &op);

    switch (op) {
        case '+': printf("%d + %d = %d\n", a, b, a + b);
                  break;
        case '-': printf("%d - %d = %d\n", a, b, a - b);
                  break;
        case '*': printf("%d * %d = %d\n", a, b, a * b); 
                 break;
        case '/':
            if (b != 0)
                printf("%d / %d = %f\n", a, b, (float)a / b);
            else
                printf("Error: division by zero\n");
            break;
        case '%':
            if (b != 0)
                printf("%d %% %d = %d\n", a, b, a % b);
            else
                printf("Error: division by zero\n");
            break;
        default: printf("Invalid operator\n");
    }
    return 0;
}