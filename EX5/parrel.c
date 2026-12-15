#include <stdio.h>
#include <string.h>

#define MAX_STUDENTS 50
#define NAME_LEN 50

void print_students_parallel(char names[][NAME_LEN], int ids[], int scores[], int count)
{
    for (int i = 0; i < count; i++)
	{
		printf("%s (%d), Score: %d\n", names[i], ids[i], scores[i]);
	}
}

int main(void)
{

    int n;
    char names[MAX_STUDENTS][NAME_LEN];
    int ids[MAX_STUDENTS];
    int scores[MAX_STUDENTS];

    printf("How many students? ");

    if (scanf("%d", &n) != 1 || n < 0 || n > MAX_STUDENTS)
    {
        return 1;
    }
    getchar();

    for (int i = 0; i < n; i++)
    {
        printf("Student %d Name: ", i + 1);
        fgets(names[i], sizeof(names[i]), stdin);
        names[i][strcspn(names[i], "\n")] = '\0';

        printf("Student %d ID: ", i + 1);
        scanf("%d", &ids[i]);

        printf("Student %d Score: ", i + 1);
        scanf("%d", &scores[i]);
        getchar();
    }

    print_students_parallel(names, ids, scores, n);

    return 0;
}
