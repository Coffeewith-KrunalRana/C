/*{CALL BY VALUE , CALL BY REFRENCE}

>> CALL BY VALUE : CALL FUNCTION WHICH HAS ACTUAL PARAMETERS THAT CALLED CALL BY VALUE
EX : I CALLED INT ADD(INT A,INTB){ RETURN A+B;} IS KNOW AS CALL BY VALUE

>> CALL BY REFRESNCE :  MEANS CALL A FUNCTION USING ADDRESS OF VARIABLE IT INVOLVE POINTER , DEREFRENC PROCESS
EX : I CALLED INT SWAP(INT* A,INT* B){     TEMP = *A; *A = *B; *B = TEMP; RETURN *A,*B; } IS KNOW AS CALL BY REFRENCE


| FEATURE           | CALL BY VALUE | CALL BY REFERENCE     |
| ----------------- | ------------- | --------------------- |
| WHAT IS PASSED    | VALUE (COPY)  | ADDRESS               |
| ORIGINAL VARIABLE | ❌ NOT CHANGED | ✅ CHANGED          |
| USES POINTERS     | ❌ NO          | ✅ YES              |
| MEMORY EFFICIENT  | ❌ LESS        | ✅ MORE             |
| RISK              | SAFE            | DANGEROUS IF CARELESS |

*/

#include <stdio.h>

// void swapping(int *x, int *x1)
// {
//     int temp;

//     temp = *x;
//     *x = *x1;
//     *x1 = temp;

//     return;
// }
// void changed(int *a)
// {

//     *a = 12;
// }

// ------------------------------------------------------------------- call by value ----------------------------------------------------------- //

void change(int x)
{
    x = 100; // changes ONLY the copy
}

// ------------------------------------------------------------------- call by reference ----------------------------------------------------------- //

void change2(int *x)
{
    *x = 100; // changes original variable
}

int main()
{

    // ------------------------------------------------------------------- call by value ----------------------------------------------------------- //

    int a = 10;

    change(a);

    printf("a = %d\n", a);

    // ------------------------------------------------------------------- call by reference --------------------------------------------------------- //

    int a1 = 10;

    change2(&a1);

    printf("a1 = %d\n", a1);

    //    int n = 31;

    // printf("Value of n before assign as refrence : %d\n", n);

    // // printf("address of n : %x\n", x);

    // changed(&n); //

    // printf("Value of n After assigning value as refrence : %d\n", n);

    // int a = 11, b = 12;

    // printf("Before A : %d\n Before B : %d\n", a, b);

    // swapping(&a, &b);

    // printf("After A : %d\n After B : %d\n", a, b);

    return 0;
}