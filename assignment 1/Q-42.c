#include <stdio.h>


int main() {
    float basic, da, rent, gross;

    printf("Enter basic salary: ");
    scanf("%f", &basic);

    da = 0.40f * basic;
    rent = 0.20f * basic;
    gross = basic + da + rent;

    printf("Basic = %.2f\n DA = %.2f\n HRA = %.2f\n", basic, da, rent);
    printf("Gross Salary = %.2f\n", gross);

    return 0;
}
