#include <stdio.h>

int main() {
    char str[200], oldCh, newCh;

    printf("Enter first string: ");
    scanf("%[^\n]", str);


    printf("Enter character to replace: ");
    scanf(" %c", &oldCh);
    printf("Enter new character: ");
    scanf(" %c", &newCh);

    for (int i = 0; str[i] != '\0'; i++){
        if (str[i] == oldCh){
            str[i] = newCh;
        }
    }   
    printf("Modified string = %s\n", str);
    return 0;
}
