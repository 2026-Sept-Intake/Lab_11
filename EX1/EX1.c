#include<stdio.h>
#include<string.h> 
struct book_t {
	char title[50];
	char author[50];
	int pages;
};

int main(void)
{
	struct book_t newbook;
	strcpy(newbook.title,"C programming");
	strcpy(newbook.author,"K&R");
	newbook.pages=272;
        
	printf("Book title :%s, Author :%s, Pages :%d\n",newbook.title,newbook.author,newbook.pages);
return 0;
}
