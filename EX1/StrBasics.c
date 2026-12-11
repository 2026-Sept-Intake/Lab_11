#include <stdio.h>

typedef struct
{
    char title[50];
    char author[50];
    int pages;
} book_t;

void displayBook(book_t book)
{
    printf("Book Title: %s, Author: %s, Pages: %d\n",
           book.title, book.author, book.pages);
}

int main()
{
    book_t book = {"C Programming", "K&R", 272};

    displayBook(book);

    return 0;
}
