#include <stdio.h>
#include <string.h>

typedef struct { char title[100]; int ratings[5]; } movie_t;
void printAverage(movie_t m){
    int sum = 0;
    for(int i = 0; i < 5; i++) sum += m.ratings[i];
    printf("Average Rating for %s: %.1f\n", m.title, sum / 5.0);
}

int main(void){
    movie_t m; printf("Title: "); fgets(m.title, sizeof m.title, stdin);
    m.title[strcspn(m.title, "\n")] = '\0';
    printf("Enter 5 ratings: ");
    for(int i = 0; i < 5; i++) scanf("%d", &m.ratings[i]);
    printAverage(m);
   
    return 0;
}
