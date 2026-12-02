#include <stdio.h>

	typedef struct{
		char title[35];
		char author[30];
		int number_pages;
	}book_t;

void disp_book(book_t book);
int main (void)
{

	book_t book;
	printf("Enter the title of the book: ");
	fgets(book.title,sizeof(book.title),stdin);
	printf("Enter the book's author: ");
	fgets(book.author,sizeof(book.author),stdin);
	printf("Enter the number of pages in the book: ");
	scanf("%d",&book.number_pages);
	disp_book(book);
	return 0;
}
void disp_book(book_t book)
{
        printf("Name: %s\nAuthor: %s\nNumber of pages: %d\n",book.title,book.author,book.number_pages);

}
