#include <stdio.h>
#include <string.h>


int main() {
    char str[100], ch;

    printf("Enter first string: ");
    scanf("%[^\n]", str);


    printf("Enter the character to search: ");
    scanf(" %c", &ch);

    char *p = strchr(str, ch);
    if (p != NULL)
        printf("'%c' is present at position %ld (index starts at 1)\n", ch, p - str + 1);
    else
        printf("'%c' is NOT present in the string\n", ch);
    return 0;
}
   