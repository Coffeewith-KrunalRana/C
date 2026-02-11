/**


=========================================================== Recursion Function ===========================================================================

*! RECURSION FUNCTION :
**            - IS FUNCTION THAT CALL ITSELF DURING EXECUTION OR IT CALL THEIR COPY IT USE TO SOLVE PROBLEM RECURSIVELY
**            - ITERATOR FUNCTION

*              supoose :
**                     - find factorial for any number
**                     - fibbonacci sereis
**                     - Sum of N digits etc.....

** ============================================================= Recursion =================================================================================

*!                factorial :

**                             - basically in it recursion function follow the below formula to get factorial of a number
*?                                             > fact = digit x fact(digit-1)
**                             - where Fact is a function that perform operation of factorial
**                             - digit is main number for to find factorial
**                             - the given logic could'nt stop until it found factorial of number
*/

#include <stdio.h>

// factorial func
int factorial(int a)
{

    if (a == 1 || a == 0)
    {
        return 1;
    }
    else
    {
        return a * factorial(a - 1);
    }
}

// fibbonacci func
int fibbo_sereis(int a)
{

    if (a <= 1)
    {
        return a;
    }

    return fibbo_sereis(a - 1) + fibbo_sereis(a - 2);
}

// add of n digits
int sum_n_digit(int n)
{

    if (n == 0)
        return 0;
    return (n % 10) + sum_n_digit(n / 10);
}

// revers of digits
int reverse(int j, int rev)
{

    if (j == 0)
        return rev;

    return reverse(j / 10, rev * 10 + (j % 10));
}
int main()
{
    int number;

    printf("Enter the Digit : ");
    
    scanf("%d", &number);

    printf("The Given Number %d of factorial is : %d \n\n", number, factorial(number));

    printf("The Given Number %d of fibbonacci sereis is : %d \n", number, fibbo_sereis(number));

    printf("The Given Number %d of sum of digits is : %d \n", number, sum_n_digit(number));

    printf("The Given Number %d of revers is : %d \n", number, reverse(number, 0));

    return 0;
}