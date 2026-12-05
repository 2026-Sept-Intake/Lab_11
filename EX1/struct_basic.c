#include <stdio.h>

typedef struct {
    char title[100];
    char author[100];
    int pages;
} book_t;

// Structure passed as an input parameter
void printBook(book_t book) {
    printf("Book Title: %s, Author: %s, Pages: %d\n",
           book.title, book.author, book.pages);
}

int main(void) {
    book_t book;

    printf("Enter title: ");
    scanf(" %99[^\n]", book.title);
    printf("Enter author: ");
    scanf(" %99[^\n]", book.author);
    printf("Enter pages: ");
    scanf("%d", &book.pages);

    printBook(book);

    return 0;
}

