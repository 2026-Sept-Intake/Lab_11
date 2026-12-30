#include <stdio.h>

struct student_t
{
    char name[50];
    int id;
    int score;
};

int main(void)
{
    struct student_t students[2];
    int i;

    for (i = 0; i < 2; i++)
    {
        printf("Enter student name: ");
        scanf(" %[^\n]", students[i].name);

        printf("Enter student ID: ");
        scanf("%d", &students[i].id);

        printf("Enter score: ");
        scanf("%d", &students[i].score);
    }

    printf("\nStudent Details:\n");

    for (i = 0; i < 2; i++)
    {
        printf("%s (%d), Score: %d\n",
               students[i].name,
               students[i].id,
               students[i].score);
    }

    return 0;
}
