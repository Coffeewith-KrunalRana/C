/**{PREPROCESSORE DERACTIVES, MACROS , }

**PREPROCESSOR DERACTIVES : >

*!> #DEFINE : #DEFINE GIVEN KEYWORD HELP IN C IS A PREPROCESSOR DIRECTIVE THAT REPLACES A NAME WITH A VALUE OR CODE BEFORE THE PROGRAM IS COMPILED.
*! USE ALSO FOR DEBUG

- OTHER PREPROCESSOR DERACTIVES >> #INCLUDE, THIS , #UNDEF ,

**MACROS >>
- #DEFINE : DEFINE CONSTANT VALUES GLOBALLY

- #UNDEF : UNDEINE DEFINES

*/

#include <stdio.h>
#include <stdlib.h>

//* preporecessor directives

//* define constant using define
#define PI 3.14

#define square(r) r *r

//* undefine the define
// #undef PI 3.14


//* gloabal variable
int i;

int main()
{


    //* below statment throw an error in compiler
    // float PI = 7.14;
    //  float *b = PI;

    int r = 3;

    //* preprocessor directives below

    starpattern(4);

    printf("value of macros is %d", PI);

    //* Macro created by user it return current time of device
    printf("Hello, World!\n %d\n", PI * square(r));

    //* Below Its Predefine Builtin Macro it Return Current Working File
    printf("name of the current file : \n %s\n", __FILE__);

    //* builtin Macro it return also current time
    printf("current running time : \n %s\n", __TIME__);

    //* builtin Macro it return Line at the Macro is fire
    printf("current pointing line\n %d\n", __LINE__);

    //* It is defined by the compiler if it claims to follow the ANSI/ISO C standard
    printf("\n %d\n", __STDC__);

    return 0;
}