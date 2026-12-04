#include <stdio.h>
#include <ctype.h>


int main() {
    char str[300];
    int lower = 0, upper = 0, digit = 0, special = 0;
    
     printf("Enter first string: ");
    scanf("%[^\n]", str);

    for (int i = 0; str[i] != '\0' && str[i] != '\n'; i++) {
        if (islower(str[i]))
               lower++;
        else if (isupper(str[i])) 
               upper++;
        else if (isdigit(str[i]))
               digit++;
        else             
              special++; 
    }

    printf("Lowercase letters : %d\n", lower);
    printf("Uppercase letters : %d\n", upper);
    printf("Digits            : %d\n", digit);
    printf("Special symbols   : %d (including spaces)\n", special);
    return 0;
}
