#include <stdio.h>

typedef struct {
    char title[100];
    char author[100];
    int pages;
} book_t;

void printBook(book_t book) {
    printf("Book Title: %s, Author: %s, Pages: %d\n",
           book.title, book.author, book.pages);
}

int main() {
    book_t book = {"C Programming", "K&R", 272};

    printBook(book);

    return 0;
}
