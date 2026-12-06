#include <stdio.h>

#define NUM_STUDENTS 2

// Define a structure that groups all related fields for one student together
typedef struct
{
    char name[50];
    int id;
    int score;
} student_t;

// Function prototype: only needs a single array of student_t structures and the size
void printTopStudent(student_t students[], int size);

int main(void)
{
    // Declare and zero-initialize a single array of student_t structures
    student_t students[NUM_STUDENTS] = {0};

    // Collect details for each student into their own structure element
    for (int i = 0; i < NUM_STUDENTS; i++)
    {
        printf("Enter Name for Student %d: ", i + 1);
        scanf(" %49[^\n]", students[i].name);   // Leading space skips leftover newline

        printf("Enter ID for Student %d: ", i + 1);
        scanf("%d", &students[i].id);

        printf("Enter Score for Student %d: ", i + 1);
        scanf("%d", &students[i].score);
    }

    // Pass the single structure array to find and print the highest scorer
    printTopStudent(students, NUM_STUDENTS);

    return 0;
}

// Finds the student with the highest score and prints their details
void printTopStudent(student_t students[], int size)
{
    int maxIndex = 0;

    // Compare the score field starting from the second student
    for (int i = 1; i < size; i++)
    {
        if (students[i].score > students[maxIndex].score)
        {
            maxIndex = i;
        }
    }

    // Print the top student's fields directly from the winning structure
    printf("%s (%d), Score: %d\n", students[maxIndex].name, students[maxIndex].id, students[maxIndex].score);
}
