#include <stdio.h>

int main() {
    double sales, commission;

    printf("Enter sales amount: ");
    scanf("%lf", &sales);

    if (sales <= 500)
        commission = sales * 5 / 100;
    else if (sales <= 2000)
        commission = 35 + (sales - 500) * 10 / 100;
    else if (sales <= 5000)
        commission = 185 + (sales - 2000) * 12 / 100;
    else
        commission = sales * 12.5 / 100;

    printf("Commission = Rs. %.2f\n", commission);
    
    return 0;
}