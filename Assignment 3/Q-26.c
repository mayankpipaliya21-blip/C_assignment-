#include<stdio.h>
void length(){
    char text[100];
    int n=0;

    printf("Enter a line of text: ");
    scanf("%[^\n]",&text);

    while(text[n] != '\0'){
        n++;
    }
    printf("Length of string:%d",n);
}
int main(){
    length();
    return 0;

}