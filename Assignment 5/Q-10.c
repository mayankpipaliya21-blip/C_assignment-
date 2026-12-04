#include <stdio.h>

/* Count vowels in a string using pointer */
int main() {
    char str[200];
    char *p;
    int count = 0;

    printf("Enter a string: ");
    scanf("%[^\n]", str);

    for (p = str; *p != '\0'; p++) {
        if (*p == 'a' || *p == 'e' || *p == 'i' || *p == 'o' || *p == 'u' ||
            *p == 'A' || *p == 'E' || *p == 'I' || *p == 'O' || *p == 'U')
            count++;
    }

    printf("Number of vowels = %d\n", count);
    return 0;
}
