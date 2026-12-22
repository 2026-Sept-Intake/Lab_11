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

    printf("Title: ");
    fgets(myBook.title, sizeof(myBook.title), stdin);
    myBook.title[strcspn(myBook.title, "\n")] = 0;

    printf("Author: ");
    fgets(myBook.author, sizeof(myBook.author), stdin);
    myBook.author[strcspn(myBook.author, "\n")] = 0;

    printf("Pages: ");
    scanf("%d", &myBook.pages);

    printBook(myBook);

    return 0;
}
