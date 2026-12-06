#include <stdio.h>

typedef struct book_t {
    char title[100];
    char author[100];
    int pages;
} book_t;

void printBook(book_t book)
{
    printf("Book Title: %s, Author: %s, Pages: %d\n",
           book.title, book.author, book.pages);
}

int main(void)
{
    book_t myBook = {"C Programming", "K&R", 272};

    printBook(myBook);
    return 0;
}
