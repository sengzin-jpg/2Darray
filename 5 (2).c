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

    float avg[12];
    for (int j = 0; j < 12; j++)
    {
        int sum = 0;
        for (int i = 0; i < N; i++)
        {
            sum += sales[i][j];
        }
        avg[j] = (float) sum / N;
    }

    float max_avg = avg[0];
    int month_index = 0;

    for (int j = 1; j < 12; j++)
    {
        if (avg[j] > max_avg)
        {
            max_avg = avg[j];
            month_index = j;
        }
    }

    printf("\nAverage sales of each month:\n");
    for (int j = 0; j < 12; j++)
    {
        printf("Month %i: %.2f\n", j + 1, avg[j]);
    }
    printf("\nMonth with highest average sales: Month %i (Average: %.2f)\n", month_index + 1, max_avg);

    return 0;
}
