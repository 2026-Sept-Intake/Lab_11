#include <stdio.h>
#include <string.h>

typedef struct {
    char title[100];
    int ratings[5];
} movie_t;

void printAverageRating(movie_t m) {
    int sum = 0;
    for (int i = 0; i < 5; i++) {
        sum += m.ratings[i];
    }
    float avg = sum / 5.0;
    printf("Average Rating for %s: %.1f\n", m.title, avg);
}

int main() {
    movie_t myMovie;

    printf("Title: ");
    fgets(myMovie.title, sizeof(myMovie.title), stdin);
    myMovie.title[strcspn(myMovie.title, "\n")] = 0;

    printf("Ratings (5 integers): ");
    for (int i = 0; i < 5; i++) {
        scanf("%d", &myMovie.ratings[i]);
    }

    printAverageRating(myMovie);

    return 0;
}
