#include <stdio.h>

int main()
{
    char names[2][100];
    int ids[2];
    int scores[2];
    int i;

    for (i = 0; i < 2; i++)
    {
        printf("Enter name: ");
        scanf(" %99[^\n]", names[i]);

        printf("Enter ID: ");
        scanf("%d", &ids[i]);

        printf("Enter score: ");
        scanf("%d", &scores[i]);
    }

    for (i = 0; i < 2; i++)
    {
        printf("%s (%d), Score: %d\n", names[i], ids[i], scores[i]);
    }

    return 0;
}
