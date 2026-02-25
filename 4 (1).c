#include <stdio.h>
#include <cs50.h>

int main(void)
{
    int N = get_int("Enter number of shops: ");
    int sales[N][12];
    for (int i = 0; i < N; i++)
    {
        printf("\nEnter sales for Shop %i:\n", i + 1);
        for (int j = 0; j < 12; j++)
        {
            sales[i][j] = get_int("Month %i: ", j + 1);
        }
    }

    int total[N];
    for (int i = 0; i < N; i++)
    {
        total[i] = 0;
        for (int j = 0; j < 12; j++)
        {
            total[i] += sales[i][j];
        }
    }

    int max_total = total[0];
    int shop_index = 0;

    for (int i = 1; i < N; i++)
    {
        if (total[i] > max_total)
        {
            max_total = total[i];
            shop_index = i;
        }
    }

    printf("\nTotal yearly sales of each shop:\n");
    for (int i = 0; i < N; i++)
    {
        printf("Shop %i: %i\n", i + 1, total[i]);
    }

    printf("\nShop with highest total sales: Shop %i (Total: %i)\n", shop_index + 1, max_total);

    return 0;
}
