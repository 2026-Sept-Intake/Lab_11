#include <stdio.h>

typedef struct
{
    char name[100];
    int ID;
    int score;
} student_t;

int main()
{
    // Parallel Arrays

    char names[2][100];
    int IDs[2];
    int scores[2];

    printf("Enter Student Details (Parallel Arrays)\n");

    for (int i = 0; i < 2; i++)
    {
        printf("\nEnter name: ");
        scanf(" %99[^\n]", names[i]);

        printf("Enter ID: ");
        scanf("%d", &IDs[i]);

        printf("Enter score: ");
        scanf("%d", &scores[i]);
    }

    int highest = 0;

    for (int i = 1; i < 2; i++)
    {
        if (scores[i] > scores[highest])
        {
            highest = i;
        }
    }

    printf("\nParallel Arrays Result");
    printf("\nName: %s", names[highest]);
    printf("\nID: %d", IDs[highest]);
    printf("\nScore: %d\n", scores[highest]);


    // Array of Structures

    student_t students[2];

    printf("\nEnter Student Details (Structures)\n");

    for (int i = 0; i < 2; i++)
    {
        printf("\nEnter name: ");
        scanf(" %99[^\n]", students[i].name);

        printf("Enter ID: ");
        scanf("%d", &students[i].ID);

        printf("Enter score: ");
        scanf("%d", &students[i].score);
    }

    highest = 0;

    for (int i = 1; i < 2; i++)
    {
        if (students[i].score > students[highest].score)
        {
            highest = i;
        }
    }

    printf("\nArray of Structures Result");
    printf("\nName: %s", students[highest].name);
    printf("\nID: %d", students[highest].ID);
    printf("\nScore: %d\n", students[highest].score);

    return 0;
}
