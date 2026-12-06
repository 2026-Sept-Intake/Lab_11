#include<stdio.h>
typedef struct{
                char title[20]; 
                char author[20];
                int pages;
        } book_t; //defines a structure to hold book details
void printing(book_t b); //prototyping the function
int main(void)
{
	book_t book1={0}; //intializing the fields inside book1 to 0
	printf("Enter the title: ");
	scanf("%19[^\n]",book1.title); //read strings and stop at newline
	printf("Enter the author: ");
	scanf(" %19[^\n]",book1.author); //leading space clears the previous newline charact
	printf("Enter the no of pages: ");
	scanf("%d",&book1.pages);
	printing(book1); //calling printing function
	return 0;
}
//function prints the book details
void printing(book_t b)
{
	printf("Book Title: %s, Author: %s, Pages: %d\n",b.title,b.author,b.pages);
}

