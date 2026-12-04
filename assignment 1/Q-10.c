#include <stdio.h>
int main() {

    int m1, m2, m3, m4, m5,total, per;

        printf("Enter marks of subject 1: ");
        scanf("%d", &m1);

        printf("Enter marks of subject 2: ");
        scanf("%d", &m2);

        printf("Enter marks of subject 3: ");
        scanf("%d", &m3);

        printf("Enter marks of subject 4: ");
        scanf("%d", &m4);

        printf("Enter marks of subject 5: ");
        scanf("%d", &m5);

    total= m1 + m2 + m3 + m4 + m5;
    per = total / 5;
    printf("Total = %d, Percentage = %d ",total, per);

    if (per >= 80)
        printf("Division: First\n");
    else if (per >= 60)
        printf("Division: Second\n");
    else if (per >= 33)
        printf("Division: Third\n");
    else
        printf("Fail\n");
    return 0;
}
