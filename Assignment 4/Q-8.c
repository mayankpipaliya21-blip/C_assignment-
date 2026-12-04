#include <stdio.h>
#include <string.h>

int main() {
    char str[100];
    int flag = 1;

     printf("Enter first string: ");
    scanf("%[^\n]", str);

    int n = strlen(str);
    for (int i = 0, j = n - 1; i < j; i++, j--) {
        if (str[i] != str[j]) {
            flag = 0;
            break;
        }
    }

    if (flag) printf("\"%s\" is a palindrome\n", str);
    else      printf("\"%s\" is NOT a palindrome\n", str);
    return 0;
}
