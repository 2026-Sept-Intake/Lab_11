#include <stdio.h>
#include <string.h>

#define MAX_STUDENTS 50
#define NAME_LEN 50

typedef struct {
    char name[NAME_LEN];
    int id;
    int score;
} student_t;

typedef struct {
    student_t list[MAX_STUDENTS];
    int count;
} roster_t;

void print_students_struct(const roster_t *roster)
{
    for (int i = 0; i < roster->count; i++)
    {
        printf("%s (%d), Score: %d\n",roster->list[i].name,roster->list[i].id,roster->list[i].score);
    }
}

int main(void)
{
    roster_t roster;

    printf("How many students? ");
    if (scanf("%d", &roster.count) != 1 || roster.count < 0 || roster.count > MAX_STUDENTS)
    {
        return 1;
    }
    getchar();

    for (int i = 0; i < roster.count; i++)
   {
        printf("Student %d Name: ", i + 1);
        fgets(roster.list[i].name, sizeof(roster.list[i].name), stdin);
        roster.list[i].name[strcspn(roster.list[i].name, "\n")] = '\0';

        printf("Student %d ID: ", i + 1);
        scanf("%d", &roster.list[i].id);

        printf("Student %d Score: ", i + 1);
        scanf("%d", &roster.list[i].score);
        getchar();
    }

    print_students_struct(&roster);

    return 0;
}
