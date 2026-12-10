#include <stdio.h>

struct book_t {
    char title[100];
    char author[100];
    int pages;
};

void printBook(struct book_t b) {
    printf("Book Title: %s, Author: %s, Pages: %d\n", b.title, b.author, b.pages);
}

int main() {
    struct book_t b1;

    printf("Input the title: ");
    scanf(" %99[^\n]", b1.title);

    printf("Input the author: ");
    scanf(" %99[^\n]", b1.author);

    printf("Input the pages: ");
    scanf("%d", &b1.pages);

    printBook(b1);

    return 0;
}
