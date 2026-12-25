#include <stdio.h>

typedef struct {
    char title[100];
    char author[100];
    int pages;
} book_t;

void displayBook(book_t book) {

    printf("Book Title: %s\n", book.title);
    printf("Author: %s\n", book.author);
    printf("Pages: %d\n", book.pages);

}

int main() {

    book_t book;

    printf("Enter book title: ");
    scanf(" %[^\n]", book.title);

    printf("Enter author: ");
    scanf(" %[^\n]", book.author);

    printf("Enter number of pages: ");
    scanf("%d", &book.pages);

    displayBook(book);

    return 0;
}
