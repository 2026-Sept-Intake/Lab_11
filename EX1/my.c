#include <stdio.h>
#include <string.h>

typedef struct { char title[100]; char author[100]; int pages; } book_t;
void printBook(book_t b){
    printf("Book Title: %s, Author: %s, Pages: %d\n", b.title, b.author, b.pages);
}

int main(void){
    book_t b; printf("Title: "); fgets(b.title, sizeof b.title, stdin);
    b.title[strcspn(b.title, "\n")] = '\0';
    printf("Author: "); fgets(b.author, sizeof b.author, stdin);
    b.author[strcspn(b.author, "\n")] = '\0';
    printf("Pages: "); scanf("%d", &b.pages);
    printBook(b);
   
    return 0;
}
