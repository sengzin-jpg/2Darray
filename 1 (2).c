
#include <cs50.h>
#include <stdio.h>
int main ( )
{
    int section=get_int("Enter section: ");
    int student=get_int("Enter the number of student: \n");
    int mark[section][student];
    int average[section];
    int count_above[section];
    for(int i=0;i<section;i++)
    {
        printf("Section %d\n",i+1);
        for(int j=0;j<student;j++)
        {
            mark[i][j]=get_int("Student's mark: ",j+1);
        }
    }
    for (int i=0;i<section;i++)
    {
        int sum=o;
        for (int j=0;j<student;j++)
        {
            sum+=mark[i][j];
        }
    }
    average[i]=(float) sum/student;
    count_above[i]=0;
    for(int j=0;j<student;j++)
    {
        if(mark[i][j]>average[i])
        {
            count_above[i]++;
        }
    }
    printf("\nResult:\n");
    for (int i=0;i<section;i++)
    {
        printf("section %d average: %.2f\n",i+1,average[i]);
        printf("student above average: %d\n",count_above[i]);
    }
    return 0;
}
