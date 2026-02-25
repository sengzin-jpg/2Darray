#include <stdio.h>
#include <cs50.h>

int main(void)
{
    int sections = get_int("Enter number of sections: ");
    int students = get_int("Enter number of students per section: ");

    int marks[sections][students];


    for (int i = 0; i < sections; i++)
    {
        printf("\nSection %i\n", i + 1);

        for (int j = 0; j < students; j++)
        {
            marks[i][j] = get_int("Student %i marks: ", j + 1);
        }
    }


    for (int i = 0; i < sections; i++)
    {
        int highest = marks[i][0];
        int roll = 0;

        for (int j = 1; j < students; j++)
        {
            if (marks[i][j] > highest)
            {
                highest = marks[i][j];
                roll = j;
            }
        }

        printf("\nSection %i Highest Mark: %i\n", i + 1, highest);
        printf("Roll number (index): %i\n", roll);
        printf("Roll number (human count): %i\n", roll + 1);
    }

    return 0;
}
