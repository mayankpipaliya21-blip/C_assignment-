#include <stdio.h>
#include <string.h>

int main() {
    char str[100];

    printf("Enter first string: ");
    scanf("%[^\n]", str);

    int n = strlen(str);
    for (int i = 0; i < n - 1; i++) {
        for (int j = i + 1; j < n; j++) {
            if (str[i] > str[j]) {
                char t = str[i];
                str[i] = str[j];
                str[j] = t;
            }
        }
    }
    printf("Sorted string = %s\n", str);
    return 0;
}
