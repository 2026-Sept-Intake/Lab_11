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
    book_t b1;
    
    printf("Enter the title of the book: ");    
    fgets(b1.title, 100, stdin);
    b1.title[strcspn(b1.title, "\n")] = 0;

    printf("Enter the author of the book: ");
    fgets(b1.author, 100, stdin);
    b1.author[strcspn(b1.author, "\n")] = 0;

    printf("Enter the number of pages: ");
    scanf("%d", &b1.pages);

    printBook(b1);

    return 0;
}

