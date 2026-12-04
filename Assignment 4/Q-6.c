#include <stdio.h>
#include <string.h>
#include <ctype.h>

/* Count total characters and words in a string */
int main() {
    char str[300];
    int words = 0, inWord = 0;

    printf("Enter first string: ");
    scanf("%[^\n]", str);


    for (int i = 0; str[i] != '\0'; i++) {
        if (isspace(str[i]))
            inWord = 0;     //out of word
        else if (!inWord) {
            inWord = 1;    
            words++;
        }
    }

    printf("Total characters (with spaces) = %u\n", strlen(str));
    printf("Total words = %d\n", words);
    return 0;
}
