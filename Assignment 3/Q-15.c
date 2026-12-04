#include <stdio.h>

void abc(int a);

void abc(int a) { 
    
    if (a % 2 == 0) {
        printf("even number");
    } else {
        printf("odd number");
    }

}

int main() {
    int a;
    printf("Enter a number: ");
    scanf("%d", &a);
    
    abc(a); 
    return 0;
}
