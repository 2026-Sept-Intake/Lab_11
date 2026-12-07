#include <stdio.h>

int main()
{
    char names[2][100];
    int ids[2];
    int scores[2];

    int highest = 0;

    for (int i = 0; i < 2; i++)
    {
        printf("\nEnter student %d details:\n", i + 1);

        printf("Name: ");
        scanf(" %99[^\n]", names[i]);

        printf("ID: ");
        scanf("%d", &ids[i]);

        printf("Score: ");
        scanf("%d", &scores[i]);
    }

    for (int i = 1; i < 2; i++)
    {
        if (scores[i] > scores[highest])
        {
            highest = i;
        }
    }

    printf("%s (%d), Score: %d\n",
           names[highest],
           ids[highest],
           scores[highest]);

    return 0;
}