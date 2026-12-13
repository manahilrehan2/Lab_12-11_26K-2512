#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int getCategory(char ch)
{
    if (ch >= 'A' && ch <= 'Z')
    {
        return 1;
    }
    else if (ch >= 'a' && ch <= 'z')
    {
        return 2;
    }
    else if (ch >= '0' && ch <= '9')
    {
        return 3;
    }
    else
    {
        return 4;
    }
}

int main()
{
    int number = 0;
    int matches;
    int highestIndex = 0;
    int patternLength;
    int attemptLength;

    float similarity;
    float highestSimilarity = -1;

    printf("Enter number of participants: ");
    scanf("%d", &number);

    char *pattern = malloc(100 * sizeof(char));

    if (pattern == NULL)
    {
        printf("Memory allocation failed!\n");
        return 1;
    }

    printf("Enter password pattern: ");
    scanf("%99s", pattern);

    patternLength = strlen(pattern);

    char **passwords = malloc(number * sizeof(char *));

    if (passwords == NULL)
    {
        printf("Memory allocation failed!\n");
        free(pattern);
        return 1;
    }

    for (int i = 0; i < number; i++)
    {
        passwords[i] = malloc(100 * sizeof(char));

        if (passwords[i] == NULL)
        {
            printf("Memory allocation failed!\n");
            return 1;
        }

        printf("Enter password for participant %d: ", i + 1);
        scanf("%99s", passwords[i]);
    }

    printf("\nPassword similarity results:\n");

    for (int i = 0; i < number; i++)
    {
        matches = 0;
        attemptLength = strlen(passwords[i]);

        for (int j = 0; j < patternLength; j++)
        {
            if (j < attemptLength)
            {
                if (getCategory(pattern[j]) == getCategory(passwords[i][j]))
                {
                    matches++;
                }
            }
        }

        similarity = ((float)matches / patternLength) * 100;

        printf("\nPassword: %s", passwords[i]);
        printf("\nSimilarity: %.2f%%\n", similarity);

        if (similarity > highestSimilarity)
        {
            highestSimilarity = similarity;
            highestIndex = i;
        }
    }

    printf("\nHighest similarity password: %s", passwords[highestIndex]);
    printf("\nHighest similarity: %.2f%%", highestSimilarity);

    for (int i = 0; i < number; i++)
    {
        free(passwords[i]);
        passwords[i] = NULL;
    }

    free(passwords);
    passwords = NULL;

    free(pattern);
    pattern = NULL;

    return 0;
}
