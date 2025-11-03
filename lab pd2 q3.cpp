#include<stdio.h>

int main()
{
    int marks, pass_marks[10] = {0} , fail_marks[10] = {0} , pass_count = 0, fail_count = 0;
    int total_pass_marks = 0, total_fail_marks = 0;
    float average_of_pass_marks = 0, average_of_fail_marks = 0;

    for (int i = 0; i < 10; i++)
    {
        printf("Enter marks of Student %d: ", i+1);
        scanf("%d", &marks);

        if (marks == -1)
        {
            break;
        }
        else if (marks >= 5)
        {
            pass_marks[i] = marks;
            total_pass_marks += marks;
            pass_count++;
        }
        else if (marks < 5)
        {
            fail_marks[i] = marks;
            total_fail_marks += marks;
            fail_count++;
        }
    }

    printf("Marks of Passed Students: ");

    for (int i = 0; i < 10; i++)
    {
        if (pass_marks[i] != 0)
        {
            printf("%d ", pass_marks[i]);
        }
    }

    average_of_pass_marks = total_pass_marks / pass_count;

    printf("\nAverage of Passed Marks: %.2f", average_of_pass_marks);

    printf("\nMarks of Failed Students: ");

    for (int i = 0; i < 10; i++)
    {
        if (fail_marks[i] != 0)
        {
            printf("%d ", fail_marks[i]);
        }
    }

    average_of_fail_marks = total_fail_marks / fail_count;

    printf("\nAverage of Failed Marks: %.2f", average_of_fail_marks);

    return 0;
}
