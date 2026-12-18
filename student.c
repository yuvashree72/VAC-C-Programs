
#include <stdio.h>

int main()
{
    int tamil, english, maths, total;
    float average;

    printf("STUDENT MARK CALCULATOR\n");

    printf("Enter Tamil Mark: ");
    scanf("%d", &tamil);

    printf("Enter English Mark: ");
    scanf("%d", &english);

    printf("Enter Maths Mark: ");
    scanf("%d", &maths);

    total = tamil + english + maths;
    average = total / 3.0;

    printf("\nTotal Marks = %d", total);
    printf("\nAverage = %.2f", average);

    if (average >= 50)
    {
        printf("\nResult = PASS");
    }
    else
    {
        printf("\nResult = FAIL");
    }

    return 0;
}
