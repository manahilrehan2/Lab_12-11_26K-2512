#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main()
{
    int number = 0;
    int totalCharacters = 0;
    int longestIndex = 0;

    printf("Enter number of feedback entries: ");
    scanf("%d", &number);

    char **feedback = NULL;

    for (int i = 0; i < number; i++)
    {
        char **temp = realloc(feedback, (i + 1) * sizeof(char *));

        if (temp == NULL)
        {
            printf("Memory allocation failed!\n");
            return 1;
        }

        feedback = temp;

        feedback[i] = malloc(500 * sizeof(char));

        if (feedback[i] == NULL)
        {
            printf("Memory allocation failed!\n");
            return 1;
        }

        printf("Enter feedback %d: ", i + 1);
        scanf(" %499[^\n]", feedback[i]);

        totalCharacters = totalCharacters + strlen(feedback[i]);
    }

    for (int i = 1; i < number; i++)
    {
        if (strlen(feedback[i]) > strlen(feedback[longestIndex]))
        {
            longestIndex = i;
        }
    }

    printf("\nAll feedback entries:\n");

    for (int i = 0; i < number; i++)
    {
        printf("%s\n", feedback[i]);
    }

    printf("\nTotal characters = %d", totalCharacters);
    printf("\nLongest feedback = %s", feedback[longestIndex]);

    for (int i = 0; i < number; i++)
    {
        free(feedback[i]);
        feedback[i] = NULL;
    }

    free(feedback);
    feedback = NULL;

    return 0;
}
