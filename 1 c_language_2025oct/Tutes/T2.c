/**  {Input & Output In c ,variables , datatype , type conversion}

*!      1] Input & Output In C : 
                                printf Func :
                                - In C To Get Or Want any Output Or Print Any Statment On Screen We Required Printf Function
                                - That Already Define In Stdio.h Preprocessing Directive
                                - It Required " " double quotes To Print Statments with 2 major parameters 1.statment & optional 2. variable value

*?                              printf(" Statment with or with format specifier",Variable_Name);

                                scanf Func :
                                - In C To Get Or Want any Input From Screen Or Computer We Required Scanf Function
                                - It Took must Two Parameters 1. Formate Spec
                                ifier & 2. That Variable
                                - by Using " & " symbol We request for Inout To User

*?                              scanf(" Format specifier ", & Varible_Name);




*!      2] Variables :
                        - Basicly It Is Used To Stores Values In Specific Name(Variable) And You Can Change It

*?                        Syntax : data_type Var_name;

*todo                     example : int X; were X <---- call Variable



*!      3] DataTypes:
                        - Types of Data That User Want To Store In Variable Or Work With It Ex. int,float,char,string,arr etc. **

*?                        Syntax : data_type Var_name;

*todo                     example : int X; were int <---- call Datatype


**                           1) Basic / Primitive Data Types >> char,int,float,double,void

**                           2) Derived Data Types >> Array , Pointer,Function,

**                           3) User-defined Data Types >> Struct, Union , enum , typedef

**                           4) Type Modifiers (used with basic types) >> short,long.signed,long,signed,unsigned

Example:

*!      4] Type Conversion / Type Casting :
                                            - conversion of one Data Type To Another Data Type Is Call TypeCasting.
                                            - two type of conversions Implicit & Explicit

**                                            1> implicit : automatically perform by compiler without lossing data

**                                            2> explicit : include user involvedment to convert data type to other **

*/

#include <stdio.h>
#include <conio.h>

int main()
{
    // ---- Input Output In C 

    int b1;

    // ---- printf Function

    printf("enter number : ");

    // ---- Scanf Function

    scanf("%d", &b1);

    printf("Entered Number Is : %d \n ", b1);


    // ---- Variable Declaration Initialization in C

        int a1 = 0;
    printf("%d", a1);

    // ------------------------------ tpye conversion -------------------------------- //

    float a = 7.9;
    int b;

    b = (int)a; // float is explicitly converted to int
    printf("Result: %d\n", b);

    // ------------------------------ Operators In C --------------------------------- //

    // ---------------------------- Arithmatic Operator --------------------------- //

    int x = 33, y = 55;
    printf("Arithmatic Operator\n");
    printf("sum is : %d\n", x + y);
    printf("sum is : %d\n", x - y);
    printf("sum is : %d\n", x * y);

    int v;
    int k = 9;

    int xx = v + k;
    printf("%d : ", xx);

    // ---------------------------- Relational Operator --------------------------- //

    printf("Relational Operator\n");
    printf("%d\n", x == y);
    printf("%d\n", x > y);
    printf("%d\n", x < y);
    printf("%d\n", x != y);
    printf("%d\n", x >= y);
    printf("%d\n", x <= y);

    // ---------------------------- Logical Operator --------------------------- //

    printf("logical Operator\n");
    printf("%d\n", x && y); // if both are not 0 return 1 true
    printf("%d\n", x || y);
    printf("%d\n", !(x && y));

    // ---------------------------- Bitwise Operator --------------------------- //

    printf("bitwise Operator\n");
    printf("%d\n", x & y); // if both are not 0 return 1 true
    printf("%d\n", x | y); // if both are not 0 return 1 true

    // ---------------------------- Assignments Operator --------------------------- //

    printf("Assignment Operator\n");
    printf("%d\n", x += 2); // if both are not 0 return 1 true
    printf("%d\n", x -= 2); // if both are not 0 return 1 true
    printf("%d\n", x *= 2); // if both are not 0 return 1 true

    // ---------------------------- Miscellaneous Operator --------------------------- //

    printf("Miscellaneous Operator\n");
    int g = 2, check;
    printf("%zu\n", sizeof(g));

    // ------------------------------------ turnry operator -------------------------- //

    // Synatax : var_name (condition) ? Case 1 : Case 2;

    // condition ? expression_if_true : expression_if_false;

    int y1 = 0;
    check = (g > y1) ? g : y1;

    printf("the greater Value is : %d", check);

    return 0;
}
