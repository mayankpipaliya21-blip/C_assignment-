#include <stdio.h>
#include <string.h>


int main() {
    char s1[100], s2[100], copy[100], cat[200];

    printf("Enter first string: ");
    scanf("%[^\n]", s1);

    printf("Enter second string: ");
    scanf(" %[^\n]", s2);

    
    printf("\nLength of first string  = %u\n", strlen(s1));
    printf("Length of second string = %u\n", strlen(s2));

  
    strcpy(copy, s1);
    printf("Copy of first string    = %s\n", copy);

   
    strcpy(cat, s1);
    strcat(cat, s2);
    printf("Concatenated string     = %s\n", cat);


    int r = strcmp(s1, s2);
    if (r == 0)      printf("Strings are equal\n");
    else if (r > 0)  printf("First string is greater than second\n");
    else             printf("First string is smaller than second\n");


    char rev[100];
    strcpy(rev, s1);
    int n = strlen(rev);
    for (int i = 0, j = n - 1; i < j; i++, j--) {
        char t = rev[i];
        rev[i] = rev[j];
        rev[j] = t;
    }
    printf("Reverse of first string = %s\n", rev);
    return 0;
}
