#include <stdio.h>
int main()
{
    int i, n,j;
    i = 1;
    printf("Enter the number : ");
    scanf("%d", &n);

    if (n == 0)
    {
        printf("isn't possible!!\n");
    }
    else
    {
        printf("ODD NUMBERS ARE > \n");
        while (i <= n)
        {
            if (i % 2 != 0)
            {
                printf("%d\t", i);
            }
            i = i + 1;
        }
        printf("\nEVEN NUMBERS ARE > \n");
        while (j <= n)
        {
            if (j % 2 == 0)
            {
                printf("%d\t", j);
            }
            j = j + 1;
        }
    }
    return 0;
}