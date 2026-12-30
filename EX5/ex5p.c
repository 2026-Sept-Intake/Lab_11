#include <stdio.h>

int main(void)
{
    char name[2][50];
    int id[2], score[2];
    int i;

    for (i = 0; i < 2; i++)
    {
        printf("Enter student name: ");
        scanf(" %[^\n]", name[i]);

        printf("Enter student ID: ");
        scanf("%d", &id[i]);

        printf("Enter score: ");
        scanf("%d", &score[i]);
    }

    printf("\nStudent Details:\n");

    for (i = 0; i < 2; i++)
    {
        printf("%s (%d), Score: %d\n", name[i], id[i], score[i]);
    }

    return 0;
}
