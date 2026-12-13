#include <stdio.h>
#include <stdlib.h>

int main(){
    int number = 0;
    int total = 0;
    int lowestIndex = 0;
    int updateIndex, newStock;
    float average;

    printf("Enter number of categories: ");
    scanf("%d", &number);

    int *stock = malloc(number * sizeof(int));

    if (stock == NULL)
    {
        printf("Memory allocation failed!\n");
        return 1;
    }

    for (int i = 0; i < number; i++)
    {
        printf("Enter stock for category %d: ", i);
        scanf("%d", &stock[i]);

        total = total + stock[i];
    }

    for (int i = 1; i < number; i++)
    {
        if (stock[i] < stock[lowestIndex])
        {
            lowestIndex = i;
        }
    }

    average = (float)total / number;

    printf("\nTotal stock = %d", total);
    printf("\nAverage stock = %.2f", average);
    printf("\nLowest stock category index = %d", lowestIndex);

    printf("\n\nEnter category index to update: ");
    scanf("%d", &updateIndex);

    if (updateIndex >= 0 && updateIndex < number)
    {
        printf("Enter new stock: ");
        scanf("%d", &newStock);

        stock[updateIndex] = newStock;
    }
    else
    {
        printf("Invalid index!");
    }

    total = 0;
    lowestIndex = 0;

    for (int i = 0; i < number; i++)
    {
        total = total + stock[i];

        if (stock[i] < stock[lowestIndex])
        {
            lowestIndex = i;
        }
    }

    printf("\n\nUpdated stock:\n");

    for (int i = 0; i < number; i++)
    {
        printf("Category %d = %d\n", i, stock[i]);
    }

    printf("Updated total = %d", total);
    printf("\nUpdated average = %.2f", (float)total / number);
    printf("\nUpdated lowest category index = %d", lowestIndex);

    free(stock);
    stock = NULL;

    return 0;
}
