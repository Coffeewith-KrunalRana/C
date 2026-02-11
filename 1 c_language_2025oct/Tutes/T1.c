/** FLOW OF C PROGRAM (STRUCTURE) ,COMPONENTS AND THE HISTORY OF C >>


*! FOUNDER FULL NAME: DENNIS MACALISTAIR RITCHIE

*! CREATED: C PROGRAMMING LANGUAGE IN 1972

*! DEVELOPED AT: BELL LABS (AT&T LABORATORIES, USA)

*! PURPOSE: TO DEVELOP THE UNIX OPERATING SYSTEM

*! CO-CREATOR OF UNIX: WITH KEN THOMPSON

*!      1]STRUCTURE OF A C PROGRAM : 
**                            - COMPILING AND RUNNING A C PROGRAM

**                            - COMMENTS IN C

**                        1> PREPROCESSING 2> COMPILATION 3> ASSEMBLY 4> LINKING 5> LOADING

THERE ARE TOTALLY 32 KEYWORDS IN C AND YOU CAN NOT DECLARE ANY VARIABLE HAVE
SAME NAME HAS KEYWORD EX INT INT; WHERE INT OF --> INT VARIABLE


*/

// here this header section cold preprocessing we declare directive in header files
#include <stdio.h>/* #include that include statement use for include libraries for ex - stdio.h , math.h , string.h , conio.h , time.h etc.. */

#include <conio.h>
#define pi = 9; // #define that defines the vaule as constant you can't change value in whole program after declare it constant

int main() // main function pogram execution start from here

{ // open curlybracket

    //    int pi=90;

    const float l = 1; // also you can declare constant value implement using "const" keyword

    // int l = 2; this declaration in c call initialization

    printf("%d", l);
    printf("hii"); // printf() statment this function excludes from stdio.h library

    return 0; // if any kind of error occured during execution then it return 1 otherwise 0
}
/*in c there are totaly 6 tokens keyword,identifier,string,symbol,
operator,constantlitral*/