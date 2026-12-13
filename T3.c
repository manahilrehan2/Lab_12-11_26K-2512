#include <stdio.h>
#include <stdlib.h>
#include <ctype.h>

int containsDigit(char *str){
    for (int i = 0; str[i] != '\0'; i++)
    {
        if (str[i] >= '0' && str[i] <= '9')
        {
            return 1;
        }
    }

    return 0;
}

int main()
{
    int number = 0;

    printf("Enter number of usernames: ");
    scanf("%d", &number);

    char **names = malloc(number * sizeof(char *));

    if (names == NULL)
    {
        printf("Memory allocation failed!\n");
        return 1;
    }

    for (int i = 0; i < number; i++)
    {
        names[i] = malloc(100 * sizeof(char));

        if (names[i] == NULL)
        {
            printf("Memory allocation failed!\n");
            return 1;
        }

        printf("Enter username %d: ", i + 1);
        scanf("%99s", names[i]);
    }

    printf("\nValid usernames:\n");

    for (int i = 0; i < number; i++)
    {
        int valid = 1;

        if (containsDigit(names[i]) == 0)
        {
            for (int j = 0; names[i][j] != '\0'; j++)
            {
                if (!isalpha((unsigned char)names[i][j]))
                {
                    valid = 0;
                    break;
                }
            }
        }
        else
        {
            valid = 0;
        }

        if (valid == 1)
        {
            printf("%s\n", names[i]);
        }
    }

    for (int i = 0; i < number; i++)
    {
        free(names[i]);
        names[i] = NULL;
    }

    free(names);
    names = NULL;

    return 0;
}
