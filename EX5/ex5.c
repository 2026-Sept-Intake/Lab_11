#include <stdio.h>
#include <string.h>
#define NUM_STUDENTS 2
#define NAME_LENGTH 100

// Define a structure grouping each student's fields together
typedef struct {
    char name[NAME_LENGTH];
    int id;
    float score;
} student_t;

// Print all student records from an array of student_t structures
void print_students(const student_t students[], int count) {
    printf("\n");
    // Iterate through each student record and display its details
    for (int i = 0; i < count; i++) {
        printf("%s (%d), Score: %.2f\n", students[i].name, students[i].id, students[i].score);
    }
}

int main(void) {
    student_t students[NUM_STUDENTS];  // Array to store all student records

    // Read details for each student
    for (int i = 0; i < NUM_STUDENTS; i++) {
        // Read student name and strip the trailing newline character
        printf("\nEnter Name for Student %d: ", i + 1);
        fgets(students[i].name, sizeof(students[i].name), stdin);
        students[i].name[strcspn(students[i].name, "\n")] = '\0';

	// Read student ID
        printf("Enter ID for Student %d: ", i + 1);
        scanf("%d", &students[i].id);

	// Read student score
        printf("Enter Score for Student %d: ", i + 1);
        scanf("%f", &students[i].score);

        // Clear remaining newline before the next fgets call
        int ch;
        while ((ch = getchar()) != '\n' && ch != EOF) {
        }
    }

    // Display all stored student records
    print_students(students, NUM_STUDENTS);
    return 0;
}
