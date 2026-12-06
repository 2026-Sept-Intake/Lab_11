#include <stdio.h>

#define NUM_STUDENTS 2

// Function prototype: requires passing all three arrays separately along with the size
void printTopStudent(char names[][50], int ids[], int scores[], int size);

int main(void)
{
    // Declare and zero-initialize three separate parallel arrays linked only by index
    char names[NUM_STUDENTS][50] = {0};
    int ids[NUM_STUDENTS] = {0};
    int scores[NUM_STUDENTS] = {0};

    // Collect details for each student into the matching index of each array
    for (int i = 0; i < NUM_STUDENTS; i++)
    {
        printf("Enter Name for Student %d: ", i + 1);
        scanf(" %49[^\n]", names[i]);   // Leading space skips leftover newline

        printf("Enter ID for Student %d: ", i + 1);
        scanf("%d", &ids[i]);

        printf("Enter Score for Student %d: ", i + 1);
        scanf("%d", &scores[i]);
    }

    // Pass all three parallel arrays to find and print the highest scorer
    printTopStudent(names, ids, scores, NUM_STUDENTS);

    return 0;
}

// Finds the index with the highest score and prints the corresponding student's details
void printTopStudent(char names[][50], int ids[], int scores[], int size)
{
    int maxIndex = 0;

    // Compare scores starting from the second student
    for (int i = 1; i < size; i++)
    {
        if (scores[i] > scores[maxIndex])
        {
            maxIndex = i;
        }
    }

    // Print the top student using the same index across all three arrays
    printf("%s (%d), Score: %d\n", names[maxIndex], ids[maxIndex], scores[maxIndex]);
}
