#include<stdio.h>
#include<string.h> 
struct book_t {
	char title[50];
	char author[50];
	int pages;
};

void printBook(struct book_t b)
{
	printf("Book Title: %s, Author: %s, Pages: %d\n", b.title, b.author, b.pages);
}

int main(void)
{
	struct book_t newbook;
	strcpy(newbook.title, "C Programming");
	strcpy(newbook.author, "K&R");
	newbook.pages = 272;
        
	printBook(newbook);
	return 0;
}
