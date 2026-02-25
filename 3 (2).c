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

    int total[students];
    for (int j = 0; j < students; j++)
    {
        total[j] = 0;

        for (int i = 0; i < sections; i++)
        {
            total[j] += marks[i][j];
        }
    }

    int highest_total = total[0];
    int student_index = 0;

    for (int j = 1; j < students; j++)
    {
        if (total[j] > highest_total)
        {
            highest_total = total[j];
            student_index = j;
        }
    }


    printf("\nColumn-wise totals:\n");
    for (int j = 0; j < students; j++)
    {
        printf("Student %i total: %i\n", j + 1, total[j]);
    }


    printf("\nHighest total marks: %i\n", highest_total);
    printf("Student with highest total: %i (human count: %i)\n", student_index, student_index + 1);

    return 0;
}
