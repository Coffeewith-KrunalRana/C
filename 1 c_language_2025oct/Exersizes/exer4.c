#include <stdio.h>

int starpattern(int row)
{
    for (int i = 0; i < row; i++)
    {
        for (int j = 0; j <= i; j++)
        {
            printf("*");
        }
        printf("\n");
    }
}
int reversPattern(int rows)
{
    for (int i = 0; i < rows; i++)
    {
        for (int j = 0; j <= rows - i - 1; j++)
        {
            printf("*");
        }
        printf("\n");
    }
}

int main()
{
    int num, check;

    printf(" ENTER 1 TO GET STAR PATTERN OR \n\n ENTER 0 FOR REVERS PATTERN..\n");
    scanf("%d", &check);

    printf("Enter the Digit : ");
    scanf("%d", &num);

    switch (check)
    {
    case 1:
        printf("here it is starpattern pattern.... \n");
        starpattern(num);
        break;

    case 0:
        printf("here it is revers pattern.... \n");
        reversPattern(num);
        break;

    default:
        printf("Entered wrong value ..");
        break;
    }
    return 0;
}