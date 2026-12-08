#include <stdio.h>

typedef struct
{
    char title[100];
    char author[100];
    int pages;
} book_t;

void displayBook(book_t book)
{
    printf("\nBook Title: %s", book.title);
    printf("\nAuthor: %s", book.author);
    printf("\nPages: %d\n", book.pages);
}

int main()
{
    book_t book;

    printf("Enter book title: ");
    scanf(" %99[^\n]", book.title);

    printf("Enter author: ");
    scanf(" %99[^\n]", book.author);

    printf("Enter number of pages: ");
    scanf("%d", &book.pages);

    displayBook(book);

    return 0;
}

