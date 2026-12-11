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
    book_t book;

    printf("Enter title: ");
    fgets(book.title, sizeof(book.title), stdin);
    book.title[strcspn(book.title, "\n")] = '\0';

    printf("Enter author: ");
    fgets(book.author, sizeof(book.author), stdin);
    book.author[strcspn(book.author, "\n")] = '\0';

    printf("Enter pages: ");
    scanf("%d", &book.pages);

    printBook(book);

    return 0;
}
