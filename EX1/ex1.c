#include <stdio.h>

struct book_t
{
    char title[20];
    char author[20];
    int pages;
};

void displayBook(struct book_t book)
{
    printf("Book Title: %s\n", book.title);
    printf("Author: %s\n", book.author);
    printf("Pages: %d\n", book.pages);
}

int main(void)
{
    struct book_t book;

    printf("Enter book title: ");
    scanf(" %[^\n]", book.title);

    printf("Enter author: ");
    scanf(" %[^\n]", book.author);

    printf("Enter number of pages: ");
    scanf("%d", &book.pages);

    displayBook(book);

    return 0;
}
