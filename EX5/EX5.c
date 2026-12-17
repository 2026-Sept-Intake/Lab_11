#include<stdio.h>
#define MAX_STUDENTS 50
#define NAME_LEN 50

typedef struct {
    char name[NAME_LEN];
    int id;
    int score;
} Student;

int main(void) {
    int n;
    Student students[MAX_STUDENTS];

    char p_names[MAX_STUDENTS][NAME_LEN];
    int p_ids[MAX_STUDENTS];
    int p_scores[MAX_STUDENTS];

    printf("Number of students: ");
    scanf("%d", &n);

    printf("\n--- Parallel Arrays ---\n");
    for (int i = 0; i < n; i++) {
        printf("Student %d (Name ID Score): ", i + 1);
        scanf("%49s %d %d", p_names[i], &p_ids[i], &p_scores[i]);
    }

    int p_top = 0;
    for (int i = 1; i < n; i++) {
        if (p_scores[i] > p_scores[p_top]) {
            p_top = i;
        }
    }

    printf("Parallel Arrays Output:\n");
    for (int i = 0; i < n; i++) {
        printf("%s (%d), Score: %d\n", p_names[i], p_ids[i], p_scores[i]);
    }

    printf("\n--- Array of Structures ---\n");
    for (int i = 0; i < n; i++) {
        printf("Student %d (Name ID Score): ", i + 1);
        scanf("%49s %d %d", students[i].name, &students[i].id, &students[i].score);
    }

    int top = 0;
    for (int i = 1; i < n; i++) {
        if (students[i].score > students[top].score) {
            top = i;
        }
    }

    printf("Array of Structures Output:\n");
    for (int i = 0; i < n; i++) {
        printf("%s (%d), Score: %d\n", students[i].name, students[i].id, students[i].score);
    }

    return 0;
}
