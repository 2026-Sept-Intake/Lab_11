#include <stdio.h>
#include <string.h>

#define MAX_STUDENTS 10
#define NAME_LEN 50

typedef struct
{
    char name[NAME_LEN];
    int id;
    int score;
} student_t;

void printTopParallel(char names[][NAME_LEN], int ids[], int scores[], int n)
{
    int i;
    int top = 0;

    for (i = 1; i < n; i++)
    {
        if (scores[i] > scores[top])
            top = i;
    }

    printf("%s (%d), Score: %d\n", names[top], ids[top], scores[top]);
}

void printTopStruct(student_t students[], int n)
{
    int i;
    int top = 0;

    for (i = 1; i < n; i++)
    {
        if (students[i].score > students[top].score)
            top = i;
    }

    printf("%s (%d), Score: %d\n", students[top].name, students[top].id, students[top].score);
}

int main(void)
{
    char names[MAX_STUDENTS][NAME_LEN];
    int ids[MAX_STUDENTS];
    int scores[MAX_STUDENTS];
    student_t students[MAX_STUDENTS];
    int n;
    int i;

    printf("Enter number of students: ");
    if (scanf("%d", &n) != 1 || n < 1 || n > MAX_STUDENTS)
    {
        printf("Invalid number.\n");
        return 1;
    }

    for (i = 0; i < n; i++)
    {
        printf("Student %d - Name: ", i + 1);
        scanf(" %49[^\n]", names[i]);

        printf("Student %d - ID: ", i + 1);
        scanf("%d", &ids[i]);

        printf("Student %d - Score: ", i + 1);
        scanf("%d", &scores[i]);

        strcpy(students[i].name, names[i]);
        students[i].id = ids[i];
        students[i].score = scores[i];
    }

    printf("\nUsing parallel arrays:\n");
    printTopParallel(names, ids, scores, n);

    printf("\nUsing an array of structures:\n");
    printTopStruct(students, n);

    return 0;
}
