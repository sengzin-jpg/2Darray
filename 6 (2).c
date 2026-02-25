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

    int count_above[ N ];
    for (int i = 0; i < N; i++)
    {
        count_above[i] = 0;
        for (int j = 0; j < 12; j++)
        {
            if (sales[i][j] > 50000)
            {
                count_above[i]++;
            }
        }
    }

    printf("\nNumber of months with sales > 50,000 for each shop:\n");
    for (int i = 0; i < N; i++)
    {
        printf("Shop %i: %i months\n", i + 1, count_above[i]);
    }

    return 0;
}
