#include <stdio.h>

#define COUNT 5

typedef struct {
    char title[100];
    int ratings[COUNT];   //nested array
} movie_t;

void printAverageRating(movie_t movie) {
    int sum = 0;

    for (int i = 0; i < COUNT; i++) {
        sum += movie.ratings[i];
    }

    printf("Average Rating for %s: %.1f\n",
           movie.title, (float)sum / COUNT);
}

int main(void) {
    movie_t movie;

    printf("Enter title: ");
    scanf(" %99[^\n]", movie.title);

    for (int i = 0; i < COUNT; i++) {
        printf("Enter rating %d: ", i + 1);
        scanf("%d", &movie.ratings[i]);
    }

    printAverageRating(movie);

    return 0;
}



