#include <stdio.h>

/* Copy a string in reverse order to another string using pointers */
int main() {
    char st[100], rev[100];
    char *p, *q;

    printf("Enter a string: ");
    scanf("%[^\n]", st);

    /* move p to the last character */
    p = st;
    while (*p != '\0')
        p++;
    p--;

    /* copy backwards */
    q = rev;
    while (p >= st) {
        *q = *p;
        p--;
        q++;
    }
    *q = '\0';

    printf("Original string = %s\n", st);
    printf("Reversed copy   = %s\n", rev);
    return 0;
}
