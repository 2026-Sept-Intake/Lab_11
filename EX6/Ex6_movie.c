#include <stdio.h>

#define NUM_RATINGS 5

// Define a structure to store a movie's title and a nested array of 5 ratings
typedef struct
{
    char title[100];
    int ratings[NUM_RATINGS];
} movie_t;

// Function prototype to calculate and print the average rating of a movie
void printAverageRating(movie_t movie);

int main(void)
{
    // Declare and zero-initialize a movie_t variable
    movie_t movie = {0};

    // Read the movie title (up to 99 characters, allowing spaces until newline)
    printf("Enter the Movie Title: ");
    scanf(" %99[^\n]", movie.title);

    // Loop to read 5 integer ratings into the nested ratings array
    for (int i = 0; i < NUM_RATINGS; i++)
    {
        printf("Enter Rating %d: ", i + 1);
        scanf("%d", &movie.ratings[i]);
    }

    // Pass the structure to calculate and display the average rating
    printAverageRating(movie);

    return 0;
}

// Calculates the average of the 5 ratings and prints the formatted result
void printAverageRating(movie_t movie)
{
    int sum = 0;

    // Sum all elements in the nested ratings array
    for (int i = 0; i < NUM_RATINGS; i++)
    {
        sum += movie.ratings[i];
    }

    // Cast sum to float so C performs floating-point division instead of integer division
    float average = (float)sum / NUM_RATINGS;

    // Print the movie title and average formatted to one decimal place
    printf("Average Rating for %s: %.1f\n", movie.title, average);
}
