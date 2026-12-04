#include <stdio.h>

/* Structure with pointer: read N employees and print list with basic pay */
struct employee {
    int empno;
    char name[50];
    float basicpay;
};

int main() {
    struct employee employ[50];
    struct employee *ptr;
    int n;

    printf("Enter number of employees (max 50): ");
    scanf("%d", &n);

    for (ptr = employ; ptr < employ + n; ptr++) {
        printf("\nEmployee %ld\n", ptr - employ + 1);
        printf("Enter employee number: ");
        scanf("%d", &ptr->empno);
        printf("Enter employee name: ");
        scanf(" %[^\n]", ptr->name);
        printf("Enter basic pay: ");
        scanf("%f", &ptr->basicpay);
    }

    printf("\n%-10s %-20s %-10s\n", "Emp No", "Name", "Basic Pay");
    printf("-------------------------------------------\n");
    for (ptr = employ; ptr < employ + n; ptr++)
        printf("%-10d %-20s %-10.2f\n", ptr->empno, ptr->name, ptr->basicpay);

    return 0;
}
