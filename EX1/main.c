#include <stdio.h>

typedef struct {
    char title[100];
    char author[50];
    int pages;
} book_t;

void printBook(book_t b)
{
    printf("Book Title: %s, Author: %s, Pages: %d\n", b.title, b.author, b.pages);
}

int main(void)
{
    book_t b;

    printf("Title: ");
    scanf(" %99[^\n]", b.title);
    printf("Author: ");
    scanf(" %49[^\n]", b.author);
    printf("Pages: ");
    scanf("%d", &b.pages);

    printBook(b);
    return 0;
}
