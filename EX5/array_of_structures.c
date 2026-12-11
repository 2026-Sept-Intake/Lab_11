#include <stdio.h>

typedef struct
{
    char name[50];
    int id;
    int score;
} student_t;

int main()
{
    student_t students[2] = {
        {"Tom", 111, 95},
        {"Jerry", 112, 88}
    };

    int i, highest = 0;

    for (i = 1; i < 2; i++)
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
