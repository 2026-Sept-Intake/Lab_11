#include <stdio.h>

typedef struct
{
    char name[50];
    int id;
    int score;
} student_t;

int main()
{
    student_t s[2];

    for (int i = 0; i < 2; i++)
    {
        printf("Enter name, ID and score: ");
        scanf("%49s %d %d", s[i].name, &s[i].id, &s[i].score);
    }

    for (int i = 0; i < 2; i++)
    {
        printf("%s (%d), Score: %d\n",
               s[i].name, s[i].id, s[i].score);
    }

    return 0;
}
