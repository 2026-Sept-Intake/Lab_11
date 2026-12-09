#include <stdio.h>  // printf, scanf, fgets
#include <string.h>  // strcspn

// Structure to store a book's details
typedef struct {
		char title[100];  // book title
		char author[100];  // author name
		int num_pages;  // number of pages
	} book_t;

// Function prototype
void print_details(book_t book1);

int main() {
	book_t book1;  // structure variable

        // Reading the title
	printf("Enter the title of the book:\n");
	fgets(book1.title, sizeof(book1.title), stdin);
	book1.title[strcspn(book1.title, "\n")]='\0';  // removes newline

        // Reading the author's name
	printf("Enter the name of the author:\n");
	fgets(book1.author, sizeof(book1.author), stdin);
	book1.author[strcspn(book1.author, "\n")]='\0';
        
	// Reading the number of pages
	printf("Enter the number of pages in the book:\n");
	scanf("%d", &book1.num_pages);

	print_details(book1);  // display the details
        
	
	return 0;
}

// Prints all the details of the book
void print_details(book_t book1) {
   printf("\n  Book details\n" "Title: %s\n" "Author: %s\n" "Number of pages: %d\n", book1.title, book1.author, book1.num_pages);
 }

