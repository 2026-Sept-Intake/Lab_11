#include <stdio.h>

typedef struct {
    char name[100];
    int id;
    int score;
} student_t;

int main()
{
    student_t students[2];
    int i;

    for (i = 0; i < 2; i++)
    {
        printf("Enter name: ");
        scanf(" %99[^\n]", students[i].name);

        printf("Enter ID: ");
        scanf("%d", &students[i].id);

        printf("Enter score: ");
        scanf("%d", &students[i].score);
    }

    for (i = 0; i < 2; i++)
    {
        printf("%s (%d), Score: %d\n",
               students[i].name, students[i].id, students[i].score);
    }

    return 0;
}
