#include <stdio.h>

struct Book {
    char title[100];
    char author[100];
    float price;
};

struct Book readBook(void) {
    struct Book b;

    printf("Enter book title: ");
    scanf(" %99[^\n]", b.title);

    printf("Enter author name: ");
    scanf(" %99[^\n]", b.author);

    printf("Enter price: ");
    scanf("%f", &b.price);

    return b;
}

void displayBook(struct Book b) {
    printf("\nBook Information\n");
    printf("Title: %s\n", b.title);
    printf("Author: %s\n", b.author);
    printf("Price: %.2f\n", b.price);
}

int main(void) {
    struct Book book = readBook();
    displayBook(book);
    return 0;
}