#include <stdio.h>
#include <cs50.h>

int main(void)
{
    int N = get_int("Enter number of cities: ");
    float temperature[N][7];

    for (int i = 0; i < N; i++)
    {
        printf("\nEnter temperatures for City %i:\n", i + 1);
        for (int j = 0; j < 7; j++)
        {
            temperature[i][j] = get_float("Day %i: ", j + 1);
        }
    }
    int count_above_30[N];

    for (int i = 0; i < N; i++)
    {
        count_above_30[i] = 0;
        for (int j = 0; j < 7; j++)
        {
            if (temperature[i][j] > 30.0)
            {
                count_above_30[i]++;
            }
        }
    }
    printf("\nNumber of days with temperature above 30°C for each city:\n");
    for (int i = 0; i < N; i++)
    {
        printf("City %i: %i days\n", i + 1, count_above_30[i]);
    }

    return 0;
}
