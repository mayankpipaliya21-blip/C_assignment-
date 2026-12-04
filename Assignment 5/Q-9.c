#include <stdio.h>
#include <string.h>

/* Sort N strings in ascending order using pointers */
int main() {
    char str[20][50];       /* up to 20 strings, 49 chars each */
    char temp[50];
    char (*p)[50];          /* pointer to a row (one string) */
    int n, i, j;

    printf("Enter number of strings (max 20): ");
    scanf("%d", &n);

    printf("Enter %d strings:\n", n);
    for (p = str; p < str + n; p++)
        scanf("%s", *p);

    /* bubble sort using strcmp on pointers to rows */
    for (i = 0; i < n - 1; i++) {
        for (j = 0; j < n - 1 - i; j++) {
            if (strcmp(*(str + j), *(str + j + 1)) > 0) {
                strcpy(temp, *(str + j));
                strcpy(*(str + j), *(str + j + 1));
                strcpy(*(str + j + 1), temp);
            }
        }
    }

    printf("\nStrings in ascending order:\n");
    for (p = str; p < str + n; p++)
        printf("%s\n", *p);
    return 0;
}
