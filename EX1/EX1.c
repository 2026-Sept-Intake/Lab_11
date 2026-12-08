#include <stdio.h>
#include <string.h>

typedef struct {
	char tittle[100];
	char author[50];
	int pages;
     } book_t;

     void print_book(book_t b) {
	  printf("Book Tittle: %s, Author: %s, Pages: %d\n", b.tittle, b.author, b.pages);
     }

     int main(void) {
	 book_t book;

	 printf("Tittle: ");
	 fgets(book.tittle, sizeof(book.tittle), stdin);
	 book.tittle[strcspn(book.tittle, "\n")] = '\0';

	 printf("Author: ");
	 fgets(book.author, sizeof(book.author), stdin);
	 book.author[strcspn(book.author, "\n")] = '\0';

	 printf("Pages: ");
	 scanf("%d", &book.pages);

	 print_book(book);
	 return 0;
}
