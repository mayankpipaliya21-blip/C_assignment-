#include <stdio.h>

/* Length of a string including and excluding spaces using pointers */
int main() {
    char str[200];
    char *p;
    int withSpaces = 0, withoutSpaces = 0;

    printf("Enter a string: ");
    scanf("%[^\n]", str);

    for (p = str; *p != '\0'; p++) {
        withSpaces++;
        if (*p != ' ')
            withoutSpaces++;
    }

    printf("Length including spaces = %d\n", withSpaces);
    printf("Length excluding spaces = %d\n", withoutSpaces);
    return 0;
}

