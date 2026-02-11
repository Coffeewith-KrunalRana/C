/** >> Array
** ============================================================== Array ====================================================================================

*! 1] ARRAY :
**        IS COLLECTION OF SAME DATATYPE ACCESS BY GIVEN SINGLE NAME IT STORE DATA IN CONTIGOUS MEMORY LOCATIONS , YOU CAN DEFINE ANY DIMENSION
**        AD--EASY TO COLLECT LARGE AMOUNT OF DATA THROUGH SINGLE TYPE , TIME SAVE, MAKE QUALITY CODE , TO ACCESS BY INDEX ELEMENTS
**        DD--POOR COMPLEXITY IN INSERTION DELETION,WASTAGE OF MEMORY ITS FIXED SIZE,ONCE DECLARED SIZE YOU CAN'T INCREASE IT

*?       > SYNATX --> DATA_TYPE ARRAY_NAME[SIZE];

                > WAYS TO INITIALIZE ARRAY

*?                1.1 ] SINGLE ARRAY >>

*!                          way 1. DATA_TYPE ARRAY_NAME[SIZE];
*!                                  ARRAY_NAME[0]=VALUE1;
*!                                  ARRAY_NAME[1]=VALUE2;
*!                                  ARRAY_NAME[2]=VALUE3;

*!                          way 2. DATA_TYPE ARRAY_NAME[SIZE] = {SIZE OF DATAS HERE WITH "," };


*?                1.2 ] TWO DIMENSIONAL ARRAY >>
*!                          way 1. DATA_TYPE ARRAY_NAME ROW[SIZE] COLUMN[SIZE];

*!                          way 2. DATA_TYPE ARRAY_NAME ROW[SIZE] COLUMN[SIZE]={12,23,42,32,32,23};


*?        > WAYS TO DEFINE
*!                 1.DATA_TYPE ARRAY_NAME[SIZE];       <------- 1D ARRAY ALSO CALLED VECTOR
*!                 2.DATA_TYPE ARRAY_NAME[SIZE]={};
*!                 3.DATA_TYPE ARRAY_NAME[ROW][COLUMN]; <------- 2D ARRAY ALSO CALLED MATRICES

*/

#include <stdio.h>

int main()
{
    // ---------------------------------------------  Single Array ---------------------------------------------------------//

    int arr[4];
    arr[0] = 7;
    arr[1] = 6;
    arr[8] = 0;

    printf("%d\n", arr[0]);
    printf("%d\n", arr[1]);
    printf("%d\n", arr[8]);

    // ---------------------------------------------  Getting data  ---------------------------------------------------------//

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

    // ---------------------------------------------  Reading data  ---------------------------------------------------------//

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
    return 0;
}