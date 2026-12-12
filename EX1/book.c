#include <stdio.h>
#include <string.h>
	
typedef struct
{
	char title[30];
	char author[30];
	int pages;
} book_t;

void details(book_t book)
{	
	int newline = strcspn(book.title, "\n");
	book.title[newline] = ' ';
	newline = strcspn(book.author, "\n");
	book.author[newline] = ' ';

	printf("Book Title: '%s', Author: '%s', Pages: %d\n", book.title, book.author, book.pages);
}

int main(void)
{
	book_t book1;

	printf("Input Title: ");
	fgets(book1.title, sizeof(book1.title), stdin);
	printf("Input Author name: ");
	fgets(book1.author, sizeof(book1.author), stdin);
	printf("Input number of pages: ");
	scanf("%d", &book1.pages);

	details(book1);
	return 0;
}
