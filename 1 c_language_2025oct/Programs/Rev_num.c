/*{palindrome no}



*/

#include <stdio.h>

int main()
{

    int number, i, temp, rev, rem;

    printf("Entere Any number to check it palindrome or not : ");
    scanf("%d", &number);

    temp = number;

    while (number != 0)
    {
        rem = number % 10;
        rev = number * 10 + rem;
        number = number / 10;
    }
    printf("reverse curse : %d",rev);
    
    return 0;
}
