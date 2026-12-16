#include <stdio.h>
#include <string.h>

typedef struct {
    char title[100];
    char author[100];
    int pages;
} book_t;

void printBook(book_t b) {
    printf("Book Title: %s, Author: %s, Pages: %d\n", b.title, b.author, b.pages);
}

int main() {
    book_t myBook;

    strcpy(myBook.title, "C Programming");
    strcpy(myBook.author, "K&R");
    myBook.pages = 272;

    printBook(myBook);

    return 0;
}

