/* { FUNCTION & RECURSION FUNCTION }

>> FUNCTION : IS KIND OF BLOCK OF CODE THAT HELP TO SOLVE SPECIFIC PROBLEM OF ANY BIG PROBLEM
- INSHORT IT IS BLOCK OF CODE USE TO

        > NEED : TO REUSE CODE , TIME SAVING , MORE FLEXIBLE .

        > SYNTAX : RETURN_TYPE FUNCTION_NAME(PARAMETER 1 ,PARAMETER 2 ...... N){

                                    CONTAINS MAIN CODE HERE
                                    }

        > PARTS :
        -FUNCTION PROTOTYPE
        -DECLARATION OF FUNCTION
        -DEFINE FUNCTION
        -FUNCTION CALLING >> TWO WAYS TO CALL FUNCTION


<<

>> RECURSION FUNCTION :
            - IS FUNCTION THAT CALL ITSELF DURING EXECUTION OR IT CALL THEIR COPY IT USE TO SOLVE PROBLEM RECURSIVELY
            - ITERATOR FUNCTION

*/

#include <stdio.h>

// -------------------------------------------------------- FUNCTION PROTOTYPE ----------------------------------------------------------------------- //

int Add(int s, int b);

// -------------------------------------------------------- RECURSION FUNCTION ------------------------------------------------------------------------ //

int recursionex(int num)
{

    if (num == 1 || num == 0)
    {
        return 1;
    }
    else
    {

        return num = (num * (num + 1));
    }
}

// -------------------------------------------------------- FUNCTION DECLARAIION ---------------------------------------------------------------------- //

void message()
{

    printf(" \n\n ---- Without of parameter calling function --- \n\n");
}
int main()
{

    // -------------------------------------------------------- FUNCTION CALLING ------------------------------------------------------------------- //

    AddS(5554, 44); // <-------- 1 way of calling

    printf("%d\n", AddS()); // <-------- 2 way of calling
    message();

    // -------------------------------------------------------- RECURSION FUNCTION CALLING ------------------------------------------------------------ //

    int n;
    printf("Enter Any Digit : \n");
    scanf("%d", &n);

    printf("the fact is : %d !", recursionex(n));

    return 0;
}

// -------------------------------------------------------- FUNCTION DECLARAIION --------------------------------------------------------------- //

int Add(int a, int b)
{
    return a + b;
}
