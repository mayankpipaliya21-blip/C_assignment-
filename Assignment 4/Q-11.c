#include <stdio.h>
#include <string.h>

#define MAX_NAMES 100
#define NAME_LENGTH 100

int main(void) {
    char names[MAX_NAMES][NAME_LENGTH];
    char temp[NAME_LENGTH];
    int n;

    printf("How many names? ");
    scanf("%d", &n);

    if (n < 1 || n > MAX_NAMES) {
        printf("Enter a number from 1 to %d.\n", MAX_NAMES);
        return 1;
    }

    for (int i = 0; i < n; i++) {
        printf("Enter name %d: ", i + 1);
        scanf(" %99[^\n]", names[i]);
    }

    /* Sort names alphabetically (case-insensitive). */
    for (int i = 0; i < n - 1; i++) {
        for (int j = i + 1; j < n; j++) {
            if (_stricmp(names[i], names[j]) > 0) {
                strcpy(temp, names[i]);
                strcpy(names[i], names[j]);
                strcpy(names[j], temp);
            }
        }
    }

    printf("\nNames in alphabetical order:\n");
    for (int i = 0; i < n; i++) {
        printf("%s\n", names[i]);
    }

    return 0;
}