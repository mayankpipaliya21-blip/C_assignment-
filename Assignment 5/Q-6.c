#include <stdio.h>

/* Count number of words in a string using pointer */
int main() {
    char str[300];
    char *p;
    int words = 0, inWord = 0;

    printf("Enter a string: ");
    scanf("%[^\n]", str);

    for (p = str; *p != '\0'; p++) {
        if (*p == ' ' && *(p+1) != ' ')
            
            words++;
        }
    }
    

    printf("Number of words = %d\n", words);
    return 0;
}
