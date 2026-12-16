#include <stdio.h>
#include <string.h>

int countOccurrences(char **words, int n, char *target) {
    int count = 0;
    for (int i = 0; i < n; i++) {
        if (strcmp(*(words + i), target) == 0) {
            count++;
        }
    }
    return count;
}

int main() {
    int n;

    printf("Enter the number of words: ");
    scanf("%d", &n);

    char wordList[n][100];
    char *wordPtrs[n];
    char searchWord[100];

    printf("Enter %d words:\n", n);
    for (int i = 0; i < n; i++) {
        scanf("%99s", wordList[i]);
        wordPtrs[i] = wordList[i];
    }

    printf("Enter the word to search: ");
    scanf("%99s", searchWord);

    int result = countOccurrences(wordPtrs, n, searchWord);
    printf("The word '%s' appears %d times.\n", searchWord, result);

    return 0;
}

