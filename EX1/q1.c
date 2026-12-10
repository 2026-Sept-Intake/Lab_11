#include <stdio.h>
#include <string.h>

typedef struct
{
    char title[100];
    char author[50];
    int pages;
} book_t;


void displayBook(book_t book)
{
    printf("\nBook Title: %s\n", book.title);
    printf("Author: %s\n", book.author);
    printf("Pages: %d\n", book.pages);
}

int main()
{
    book_t book;

    printf("Enter book title: ");
    fgets(book.title, sizeof(book.title), stdin);
    book.title[strcspn(book.title, "\n")] = '\0';

    printf("Enter author name: ");
    fgets(book.author, sizeof(book.author), stdin);
    book.author[strcspn(book.author, "\n")] = '\0';

    printf("Enter number of pages: ");
    scanf("%d", &book.pages);

    displayBook(book);

    return 0;
}
