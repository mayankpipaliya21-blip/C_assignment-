#include <stdio.h>
#include <ctype.h>


int main() {
    char str[200];

     printf("Enter first string: ");
    scanf("%[^\n]", str);

    for (int i = 0; str[i] != '\0'; i++){
        str[i] = toupper(str[i]);
    }
    printf("Uppercase string = %s\n", str);
    return 0;
}
