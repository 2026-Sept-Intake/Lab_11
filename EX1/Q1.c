
#include <stdio.h>

typedef struct 
{
    char title[100];
    char author[100];
    int pages;
} 

    book_t;

void printBook(book_t book) {
    printf("Book Title: %s, Author: %s, Pages: %d\n", book.title, book.author, book.pages);
}

int main(void) {
    book_t book;

    printf("Enter book title: ");
    scanf(" %99[^\n]", book.title);

    printf("Enter author: ");
    scanf(" %99[^\n]", book.author);

    printf("Enter number of pages: ");
    scanf("%d", &book.pages);

    printBook(book);

    return 0;
}

