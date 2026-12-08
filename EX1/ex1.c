#include <stdio.h>

// Define the book structure
typedef struct {
    char title[100];
    char author[50];
    int pages;
} book_t;

// Function to display book details
void displayBook(book_t book) {
    printf("Book Title: %s, Author: %s, Pages: %d\n",
           book.title, book.author, book.pages);
}

int main() {
    book_t book;

    // Get book details from the user
    printf("Enter book title: ");
    scanf(" %[^\n]", book.title);

    printf("Enter author: ");
    scanf(" %[^\n]", book.author);

    printf("Enter number of pages: ");
    scanf("%d", &book.pages);

    // Pass structure to the function
    displayBook(book);

    return 0;
}
