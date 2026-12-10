#include<stdio.h>
#include<string.h>

typedef struct
{
    char name[50];
    int id;
    int score;
} student_t;

int main(void)
{
    student_t student[2];
    int i, highest = 0;

    for(i = 0; i < 2; i++)
    {
        printf("\nEnter Student %d details\n", i + 1);

        printf("Enter name: ");
        fgets(student[i].name, sizeof(student[i].name), stdin);

        student[i].name[strcspn(student[i].name, "\n")] = '\0';

        printf("Enter ID: ");
        scanf("%d", &student[i].id);

        printf("Enter score: ");
        scanf("%d", &student[i].score);

        getchar();
    }

    for(i = 1; i < 2; i++)
    {
        if(student[i].score > student[highest].score)
        {
            highest = i;
        }
    }

    printf("%s (%d), Score: %d\n",
           student[highest].name,
           student[highest].id,
           student[highest].score);

    return 0;
}
