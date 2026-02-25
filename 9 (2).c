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
    float max_temp = temperature[0][0];
    int city_index = 0;
    int day_index = 0;

    for (int i = 0; i < N; i++)
    {
        for (int j = 0; j < 7; j++)
        {
            if (temperature[i][j] > max_temp)
            {
                max_temp = temperature[i][j];
                city_index = i;
                day_index = j;
            }
        }
    }
    printf("\nHottest temperature overall:\n");
    printf("City: %i\n", city_index + 1);
    printf("Day: %i\n", day_index + 1);
    printf("Temperature: %.2f°C\n", max_temp);

    return 0;
}
