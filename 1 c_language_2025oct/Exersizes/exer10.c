#include <stdio.h>

int main()
{

    int r, c, r1, c1;
    char s;
st:
    printf("Enter row size and column size for matrix1 : ");
    scanf("%d %d", &r, &c);

    printf("Enter row size and column size for matrix2 : ");
    scanf("%d %d", &r1, &c1);

    int A[r][c], B[r1][c1], mul[r][c1];

    if (r != c1)
    {
        printf("\n\n OOps not possible to do multipliacation of matrix !!! \n");
    }
    else if (r == c1)
    {
        printf("Enter values into first matrix : ");

        for (int i = 0; i < r; i++)
            for (int j = 0; j < c; j++)
            {
                {
                    scanf("%d", &A[i][j]);
                }
            }

        printf("Enter values into second matrix : ");

        for (int i = 0; i < r1; i++)
            for (int j = 0; j < c1; j++)
            {
                {
                    scanf("%d", &B[i][j]);
                }
            }

        // // i initialize by zero to mul matrix without initialize it will return garbadge value

        for (int i = 0; i < r; i++)
        {
            for (int j = 0; j < c1; j++)
            {
                mul[i][j] = 0;
            }
        }

        // performing multiplication to a matrix

        for (int i = 0; i < r; i++)
        {
            for (int j = 0; j < c1; j++)
            {
                for (int k = 0; k < c1; k++)
                {
                    mul[i][j] += A[i][k] * B[k][j];
                }
            }
        }

        // dislplaying multiplication of matrix

        printf("First matrix : \n\n");
        for (int i = 0; i < r; i++)
        {
            for (int j = 0; j < c; j++)
            {
                printf("%d ", A[i][j]);
            }
            printf("\n");
        }
        printf("second matrix : \n\n");
        for (int i = 0; i < r1; i++)
        {
            for (int j = 0; j < c1; j++)
            {
                printf("%d ", B[i][j]);
            }
            printf("\n");
        }

        printf("multiplication of matrix1 & matrix2 : \n\n");

        for (int i = 0; i < r; i++)
        {
            for (int j = 0; j < c1; j++)
            {   
                printf("%d ", mul[i][j]);
            }
            printf("\n");
        }
    }
exit:
    return 0;
}