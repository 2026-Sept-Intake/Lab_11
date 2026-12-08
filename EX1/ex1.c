#include <stdio.h>
#include <string.h>
#define SIZE 100

// Define the structure to store book details
typedef struct {
    char title[SIZE];
    char author[SIZE];
    int pages;
} book_t;

// Function to print book details
void display(book_t b) {
    printf("\nBook Title: %s \nAuthor: %s \nPages: %d\n", b.title, b.author, b.pages);
}

int main(void) {
    book_t b;  // Declare a structure variable of type book_t

    // Read book title and remove the trailing newline character
    printf("Enter Title: ");
    fgets(b.title, sizeof(b.title), stdin);
    b.title[strcspn(b.title, "\n")] = '\0';

    // Read author name and remove the trailing newline character
    printf("Enter Author: ");
    fgets(b.author, sizeof(b.author), stdin);
    b.author[strcspn(b.author, "\n")] = '\0';

    // Read the total number of pages
    printf("Enter Pages: ");
    scanf("%d", &b.pages);

    // Pass the structure to display its contents
    display(b);
    return 0;
}
