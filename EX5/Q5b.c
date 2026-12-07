#include <stdio.h>

typedef struct
{
    char name[100];
    int id;
    int score;
} student_t;

int main()
{
    student_t students[2];
    int highest = 0;

    for (int i = 0; i < 2; i++)
    {
        printf("\nEnter student %d details:\n", i + 1);

        printf("Name: ");
        scanf(" %99[^\n]", students[i].name);

        printf("ID: ");
        scanf("%d", &students[i].id);

        printf("Score: ");
        scanf("%d", &students[i].score);
    }

    for (int i = 1; i < 2; i++)
    {
        if (students[i].score > students[highest].score)
        {
            highest = i;
        }
    }

    printf("%s (%d), Score: %d\n",
           students[highest].name,
           students[highest].id,
           students[highest].score);

    return 0;
}