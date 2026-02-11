/* { ARRAY , POINTERS }

>>> ARRAY : IS COLLECTION OF SAME DATATYPE ACCESS BY GIVEN SINGLE NAME IT STORE DATA IN CONTIGOUS MEMORY LOCATIONS , YOU CAN DEFINE ANY DIMENSION
        AD--EASY TO COLLECT LARGE AMOUNT OF DATA THROUGH SINGLE TYPE , TIME SAVE, MAKE QUALITY CODE , TO ACCESS BY INDEX ELEMENTS
        DD--POOR COMPLEXITY IN INSERTION DELETION,WASTAGE OF MEMORY ITS FIXED SIZE,ONCE DECLARED SIZE YOU CAN'T INCREASE IT

        > SYNATX --> DATA_TYPE ARRAY_NAME[SIZE];
            YOU CAN ALSO L=INITIALIZE YOUR ARRAY LIKE THIS

        > WAYS TO INITIALIZE ARRAY

        SINGLE ARRAY >> 
            1. DATA_TYPE ARRAY_NAME[SIZE];
                ARRAY_NAME[0]=VALUE1;
                ARRAY_NAME[1]=VALUE2;
                ARRAY_NAME[2]=VALUE3;

            2. DATA_TYPE ARRAY_NAME[SIZE] = {SIZE OF DATAS HERE WITH "," };


        TWO DIMENSIONAL ARRAY >>
            1. DATA_TYPE ARRAY_NAME ROW[SIZE] COLUMN[SIZE];

            2. DATA_TYPE ARRAY_NAME ROW[SIZE] COLUMN[SIZE]={12,23,42
                                                        32,32,23};


        > WAYS TO DEFINE
            1.DATA_TYPE ARRAY_NAME[SIZE];       <------- 1D ARRAY ALSO CALLED VECTOR
            2.DATA_TYPE ARRAY_NAME[SIZE]={};
            3.DATA_TYPE ARRAY_NAME[ROW][COLUMN]; <------- 2D ARRAY ALSO CALLED MATRICES


>> POINTERS (*): also a variable THAT STORES ADDRESS OF ANOTHER VARIABLE , TO DEFINE ANY VARIABLE AS A POINTER USE ASTRIK ( * ) SYMBOL 

    >>example :
        SUPPOSE 1 ] (address : jdhks214h)INT C=2; & 2] (address : DFKMS23)INT *B=&C; NOW *B HAS ADDRESS OF C = jdhks214h

        & : Using symbol it RETURN ADDRESS OF GIVEN VARIABLE ALSO TO GET ADDRESS OF ANY VARIABLE IT REQUARD FORMATSPECIFIER '%x'.
        * : call IT DEREFRENCE RETURN VARIABLE AT ADDRESS OF VALUE ALSO CALLED INDIRECT OPERATOR.
            derefrensing = printf(*variable) 

    >> TYPE OF POINTERS :

        - VOID POINTER : EMPTY EVEN AFTER DECLARATION IT DOESN'T STORE ANYTHING , ALSO WE COULDN'T PEFORM POINTER ARITHMATIC ON IT,
        ITS CALLED ALSO A GENAL PURPOSE POINTER YOU CAN USE IT THROUGH TYPECASTED PROCESS

        >> syntax : void *ptr1;

        - NULL POINTER : USE TO INDICATE THAT THE POINTER DECLARED IT DOESN'T POINTS TO ANY ONE
        USE TO CHECK WHETHER IT IS LEGITMENT OR NOT EW COULDN'T DEREFRENCE IT ALSO WE DONT ANY VALUE

        >> syntax : data_type *ptr1 = NULL;


-
*/
#include <stdio.h>
#include <conio.h>
int main()
{

    // ---------------------------------------------  Array ---------------------------------------------------------//

    int arr[4];
    arr[0] = 7;
    arr[1] = 6;
    arr[8] = 0;

    printf("%d\n", arr[0]);
    printf("%d\n", arr[1]);
    printf("%d\n", arr[8]);

    // ---------------------------------------------  setting data  ---------------------------------------------------------//

    int jk[90], n = 0;

    printf("Enter Digit : \n");

    for (int i = 0; i < 90; i++)
    {
        scanf("%d", &jk[i]);

        if (jk[i] == -0)
        {
            break;
        }
        n++;
    }

    // ---------------------------------------------  getting data  ---------------------------------------------------------//

    for (int j = 0; j < n; j++)
    {
        printf("Array values like : %d\n", jk[j]);
    }

    // ---------------------------------------------  2d array ---------------------------------------------------------//

    int Marks[3][3] = {{12, 23, 9}, {32, 32, 91}, {34, 762, 232}};

    for (int i = 0; i < 3; i++)
    {
        for (int j = 0; j < 3; j++)
        {

            printf("%d  ", Marks[i][j]);
        }
        printf("\n\n\n");
    }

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

    int y = 90;
    void *ptr1;
    ptr1 = &y;

    float x = 989.00;

    printf("value of void pointer is : %d\n", *(int *)ptr1);

    ptr1 = &x;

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
        printf("OOPS NULLLLLL ");
    }
    return 0;
}
