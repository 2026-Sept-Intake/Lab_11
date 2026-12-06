#include <stdio.h>

#define STUDENT_COUNT 2

typedef struct {
    char name[50];
    int id;
    int score;
} student_t;

int main(void)
{
    /* Parallel arrays */
    char names[STUDENT_COUNT][50];
    int ids[STUDENT_COUNT];
    int scores[STUDENT_COUNT];

    /* Array of structures */
    student_t students[STUDENT_COUNT];

    for (int i = 0; i < STUDENT_COUNT; i++) {
        printf("Enter student %d (name ID score): ", i + 1);

        if (scanf("%49s %d %d", names[i], &ids[i], &scores[i]) != 3) {
            printf("Invalid input.\n");
            return 1;
        }

        /* Store the same information in the structure array */
        snprintf(students[i].name, sizeof(students[i].name), "%s", names[i]);
        students[i].id = ids[i];
        students[i].score = scores[i];
    }

    /* Find the highest-scoring student using parallel arrays */
    int parallelHighest = 0;
    for (int i = 1; i < STUDENT_COUNT; i++) {
        if (scores[i] > scores[parallelHighest]) {
            parallelHighest = i;
        }
    }

    printf("Parallel arrays: %s (%d), Score: %d\n",
           names[parallelHighest],
           ids[parallelHighest],
           scores[parallelHighest]);

    /* Find the highest-scoring student using the structure array */
    int structureHighest = 0;
    for (int i = 1; i < STUDENT_COUNT; i++) {
        if (students[i].score > students[structureHighest].score) {
            structureHighest = i;
        }
    }

    printf("Array of structures: %s (%d), Score: %d\n",
           students[structureHighest].name,
           students[structureHighest].id,
           students[structureHighest].score);

    return 0;
}
