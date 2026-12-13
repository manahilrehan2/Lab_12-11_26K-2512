#include <stdio.h>
#include <stdlib.h>

int main()
{
    int number = 0;
    int total = 0;
    int highestIndex = 0;
    int updateIndex, newRating;
    float average;

    printf("Enter number of movie categories: ");
    scanf("%d", &number);

    int *ratings = malloc(number * sizeof(int));

    if (ratings == NULL)
    {
        printf("Memory allocation failed!\n");
        return 1;
    }

    for (int i = 0; i < number; i++)
    {
        printf("Enter ratings for category %d: ", i);
        scanf("%d", &ratings[i]);

        total = total + ratings[i];
    }

    for (int i = 1; i < number; i++)
    {
        if (ratings[i] > ratings[highestIndex])
        {
            highestIndex = i;
        }
    }

    average = (float)total / number;

    printf("\nTotal ratings = %d", total);
    printf("\nAverage ratings = %.2f", average);
    printf("\nHighest rating category index = %d", highestIndex);

    printf("\n\nEnter category index to update: ");
    scanf("%d", &updateIndex);

    if (updateIndex >= 0 && updateIndex < number)
    {
        printf("Enter new rating count: ");
        scanf("%d", &newRating);

        ratings[updateIndex] = newRating;
    }
    else
    {
        printf("Invalid index!");
    }

    total = 0;
    highestIndex = 0;

    for (int i = 0; i < number; i++)
    {
        total = total + ratings[i];

        if (ratings[i] > ratings[highestIndex])
        {
            highestIndex = i;
        }
    }

    printf("\n\nUpdated ratings:\n");

    for (int i = 0; i < number; i++)
    {
        printf("Category %d = %d\n", i, ratings[i]);
    }

    printf("Updated total = %d", total);
    printf("\nUpdated average = %.2f", (float)total / number);
    printf("\nUpdated highest category index = %d", highestIndex);

    free(ratings);
    ratings = NULL;

    return 0;
}
