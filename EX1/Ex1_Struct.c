#include<stdio.h>
#include<string.h>

// Define a structure to represent a book
typedef struct{
     char title[100];
     char author[50];
     int numpages;
} book_t;

// Function prototype to display book details
void dispBook(book_t book);

int main(void)
{
	// Declare and zero-initialize a book_t variable
	book_t b1={0};
	
	// Read the book title (up to 99 characters, allowing spaces until newline)
	printf("Enter the Book Title: ");
	scanf("%99[^\n]",b1.title);
	
	// Read the author's name (leading space skips the leftover newline in the buffer)
	printf("Enter the Author Name:  ");
	scanf(" %49[^\n]",b1.author);
	
	// Read the total number of pages
	printf("Enter the Number of Pages:  ");
        scanf("%d",&b1.numpages);
	
	// Pass the structure by value to print its contents
	dispBook(b1);
	return 0;


}

// Prints the title, author, and page count of the given book
void dispBook(book_t book)
{
	printf("Book Title:%s,Author:%s,Pages:%d\n",book.title,book.author,book.numpages);

}	

