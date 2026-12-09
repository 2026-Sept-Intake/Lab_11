#include <stdio.h>

#define NUM_RATINGS 5   // number of ratings per movie
#define TITLE_LEN 100   // maximum title length

// Structure to store a movie's details
typedef struct {
    char title[TITLE_LEN];      // movie title
    int ratings[NUM_RATINGS];   // nested array inside the structure 
} movie_t;

// Calculates the average rating of a movie and prints it
void printAverageRating(movie_t movie)
{
    int i, sum = 0;  // loop counter and sum of ratings
    float average;   // average rating

    // Adding all ratings
    for (i = 0; i < NUM_RATINGS; i++) {
        sum += movie.ratings[i];
    }

    average = (float)sum / NUM_RATINGS;   // cast so the result is not cut to an integer

    printf("Average Rating for %s: %.1f\n", movie.title, average);
}

int main(void)
{
    movie_t movie;  // structure variable

    // Read the title of the movie
    printf("Enter movie title: ");
    scanf(" %99[^\n]", movie.title);   // reads titles with spaces too 
    
    // Read the ratings into the array
    printf("Enter %d ratings: ", NUM_RATINGS);
    for (int i = 0; i < NUM_RATINGS; i++) {
        scanf("%d", &movie.ratings[i]);
    }

    printAverageRating(movie);  // calculate and print the average

    return 0;
}
