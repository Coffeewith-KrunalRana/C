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
        -FUNCTION CALLING >> FOUR WAYS TO CALL FUNCTION
        .

                1] WITHOUT RETURN TYPE WITH PARAMETER
                2] WITH RETURN TYPE WITHOUT PARAMETER
                3] WITHOUT RETURN TYPE WITHOUT PARAMETER
                4] WITH RETURN TYPE WITH PARAMETER

*/

#include <stdio.h>

// -------------------------------------------------------- FUNCTION PROTOTYPE ----------------------------------------------------------------------- //

// EX OF FUNCTION DECLARAIION WITH PARAMETER AND WITH RETURN TYPE

int Add(int s, int b);                

// -------------------------------------------------------- FUNCTION DECLARAIION ---------------------------------------------------------------------- //


// IT IS FUNCTION DEFINAIION WITHOUT PARAMETER AND WITHOUT RETURN TYPE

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
