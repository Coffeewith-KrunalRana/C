/**
**================================================== pointers =====================================================

*! 1] Definition > IS A VARIABLE THAT STORES ADDRESS OF ANOTHER VARIABLE

*? - IT USED TO STORE ADDRESS OF ANOTHER VAR TO REACH THEIR VALUE
*? - TO DECALRE POINTER REQUIRED ( (*),(&) ) TO STORE ADDRESS OF ANOTHER VAR
*? - TO STORE ADDRESS OF ANOTHER VARIABLE WE FOLLOW (( Data_type * ptr = &var; ))
*? - SYNTAX : (( Data_type * ptr; ))
*? - & : IT RETURN ADDRESS OF ANY VAR WITH REQUARD FORMATSPECIFIER '%x' IN SCANF FUNC.
*? - *ptr :ITS CALLING " DEREFERENCEING " THIS STATMENT RETURN ADDRESS AT VALUE AND ALSO CALL " INDIRECT OPERATOR ".
*? - derefrensing = printf(*variable)

*! 2] TYPE OF POINTERS :


** 1.Null , 2.Void , 3.Wild , 4.Dangling , 5.constant , 6.function , 7.array , 8.structure , 9.Pointer to constant , 10.pointer to pointer

**    - VOID POINTER : EMPTY EVEN AFTER DECLARATION IT DOESN'T STORE ANYTHING , ALSO WE COULDN'T PEFORM POINTER ARITHMATIC ON IT,
**    ITS CALLED ALSO A GENAL PURPOSE POINTER YOU CAN USE IT THROUGH TYPECASTED PROCESS

*?    >> syntax : void *ptr1;

**    - NULL POINTER : USE TO INDICATE THAT THE POINTER DECLARED IT DOESN'T POINTS TO ANY ONE
**    USE TO CHECK WHETHER IT IS LEGITMENT OR NOT EW COULDN'T DEREFRENCE IT ALSO WE DONT ANY VALUE

*?    >> syntax : data_type *ptr1 = NULL;

**    > example:
        SUPPOSE:

**        - var1 int c=2; <--- (address : jdhks214h)

**        - var2 INT *B=&C <----- (address : DFKMS23)

**        - from above you can see *B is pointer that store address of c var

**        - means c has address as well value of c is available



-
*/
#include <stdio.h>
#include <conio.h>
int main()
{
    // --------------------------------------------- pointer ---------------------------------------------------------//

    char p = 't'; // size of char in c 1byte 4 bit
    char *ptr = &p;

    printf("before increment sizeof(p) is byte : %d\n", ptr);
    printf("After increment sizeof(p) is byte : %d\n", ptr + 1);
    printf("After decrement sizeof(p) is byte : %d\n", ptr - 1);

    ptr++;
    printf("After increment sizeof(p) is byte : %d\n\n\n", ptr);

    float pi = 3.14;
    float *ip = &pi;

    printf("Address at value the Pi : %f \n", *ip);
    printf("Address of the Pi : %p \n", ip);
    printf("Address of the Pi in Hexa : %x \n", ip);
    printf("Address of the Pi : %x \n\n\n", &ip);

    // ---------------------------------------------  void pointer ---------------------------------------------------------//

    printf("------------- Double POINTER --------------\n\n");


    int y = 90;
    void *ptr1;
    ptr1 = &y;

    float x1 = 989.00;

    printf("value of void pointer is : %d\n", *(int *)ptr1);

    ptr1 = &x1;

    printf("value of void pointer is : %f", *(float *)ptr1);

    // ------------------- throw an error because void type pointer

    // void *pl;

    // printf("without pointing : %d\n\n", &pl);
    // printf("without pointing : %d\n\n", *pl); // ------------------- throw an error because void type pointer

    // ---------------------------------------------  NULL POINTER ---------------------------------------------------------//

    float pp = 4.42;
    int l = 3892;
    int *ptr2 = NULL;

    if (ptr2 != NULL)
    {
        printf("value of void pointer is : %f\n", *ptr2);
    }
    else
    {
        printf("OOPS NULLLLLL \n\n");
    }

    // --------------------------------------------- Double POINTER ---------------------------------------------------------//

    printf("------------- Double POINTER --------------\n\n");

    int x = 10;
    int *i = &x;
    int **i2 = &i;

    printf("x = %d\n", x);
    printf("*i = %d\n", *i);
    printf("**i2 = %d\n", **i2);

    return 0;
}
