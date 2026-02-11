
/**
DYNAMIC MEMORY ALLOCATION }


*TODO  1. > DYNAMIC MEMORY ALLOCATION :
                                    *! IT MAKE TO EFFICIENTLY USE OF MEMORY THAT PROVIDE AT RUN TIME CHANGE SIZE MEMORY
                                    *! DYNAMIC MEMORY ALLOCATION ACHIVE USING FOUR FUNCTION : MALLOC(),CALLOC(),REALLOC(),FREE();

*!  1.1>> MALLOC() : STAND FOR MEMORY ALLCOATION

        *?SYNATX >> ptrmalloc = (ptr_type*) malloc(size_in_byte);

**        1. ptr_type* IS TYPE CASTED
**        2. size_in_byte SPECIFIED SIZE BY USER AT RUN TIME

        ** IT RESERV 'MEMORY BLOCKS' , 'BY SPECIFIED BYTE ALLOCATED SPACE'
        ** IT ' RETURN VALUE AS A ' , 'VOID POINTER' THEREFORE WE NEED OF
        ** !! TYPECASTED POINTER LIKE (int * ,char *),
        ** IF SPACE IS INSUFFICIENT THEN MEMORY GOES FAILS AND RETURN NULL POINTER,
        ** ALL VALUES ALLOCATED TO A MEMORY ARE INITIALIZED WITH GARBADGE VALUE


*!  1.2>> CALLOC() : STAND FOR CONTIGOUS MEMORY ALLCOATION ,

*       ?SYNATX >> ptrmalloc = (ptr_type*) calloc (N,size_in_byte);

**          1. ptr_type* IS TYPE CASTED
**          2. "N" INDICATES AMOUNT OF BYTE
**          3. size_in_byte INDICATE FOR WHICH INT,CHAR,FLOAT ETC...


**        > IT RESERV ' MEMORY BLOCKS ' , 'BY SPECIFIED N NUMBERS OF AMOUNT OF BYTES',
**        > IT RETURN VALUE AS A ' VOID POINTER' , 'THEREFORE WE NEED OF
**        > ' !! TYPECASTED POINTER ' LIKE (int * ,char *),
**        > IF SPACE IS INSUFFICIENT THEN MEMORY GOES FAILS AND RETURN NULL POINTER,
**        > ALL VALUES ALLOCATED TO A MEMORY ARE INITIALIZED WITH 0 VALUE



*TODO  2.> REALLOC(): STAND FOR REALLOCATION OF MEMORY AT RUN TIME WE CAN CHANGE PREVIOUS ALLOCATED MEMORY FRESHLY

*           ?SYNATX >> ptrmalloc = realloc(ptrmalloc, new_size);

*TODO  3.> FREE(): STAND FOR FREE MEMORY IT MOSTLY USE FOR MEMORY SAVE BECAUSE DYNAMICALLY ALLOCATED

*!               - IT WILL FREE THE MEMORIES BEING USED BY HEAP AND MAKE MEMORY FREE BY USING FREE(PTR) FUNCTION;

*           ?SYNTAX >> free(ptrmalloc);


                        | FUNCTION | INITIALIZES | CAN RESIZE | USED FOR        |
                        | -------- | ----------- | ---------- | --------------- |
                        | MALLOC   | ❌ NO       | ❌ NO     | FAST ALLOCATION |
                        | CALLOC   | ✅ YES (0)  | ❌ NO     | SAFE ARRAYS     |
                        | REALLOC  | ❌ NO       | ✅ YES   | RESIZE MEMORY   |
                        | FREE     | —          | —         | RELEASE MEMORY  |

*/

#include <stdio.h>
#include <stdlib.h>

int main()
{

    // ----------------------------------------------------------- malloc () ------------------------------------------------------------------------ //

    int *ptrmalloc;
    int n;

    printf("------ Memory Allocation in malloc ------ \n\n");

    printf("Enter Size Of Array : \t");

    scanf("%d", &n);

    ptrmalloc = (int *)malloc(n * sizeof(int));

    printf("Now Put Data One By One Into Array : \n");

    //* here data is taken from user
    for (int i = 0; i < n; i++)
    {
        scanf("%d", &ptrmalloc[i]);
    }

    //* here data is printed that taken recently
    for (int i = 0; i < n; i++)
    {
        printf("value at %d is the : %d \n", i, ptrmalloc[i]);
    }

    printf("\n");

    // ----------------------------------------------------------- MALLOC () TESTING ------------------------------------------------------------------ //

    printf(" !!! \n\n");

    // ! WHEN I TRY TO ACCESS SIZE OF ABOVE ELEMENTS THEN IN RESULT IT WILL GIVES ME GARBADGE VALUES LIKE BELOW .

    for (int i = 0; i < n + 2; i++)
    {
        printf("value at %d is the : %d \n\n", i, ptrmalloc[i]);
    }
    printf("!! I got Garbadge value in compiler !! \n\n");

    //* here free function used to free memory after work done
    free(ptrmalloc);

    // -------------------------------------------------------------- CALLOC () ---------------------------------------------------------------------- //

    int *ptrcalloc;
    int ncalloc;

    printf("------ Memory Allocation in calloc ------ \n\n");

    printf("Enter dynamically array size here as you want : \t");
    scanf("%d", &ncalloc);

    ptrcalloc = (int *)calloc(ncalloc + 2, sizeof(int));

    printf("Enter one by one value for array : \n");

    //* here data is taken from user
    for (int i = 0; i < ncalloc; i++)
    {
        scanf("%d", &ptrcalloc[i]);
    }

    //* here data is printed that taken recently
    for (int i = 0; i < ncalloc; i++)
    {
        printf("value at %d is the : %d \n", i, ptrcalloc[i]);
    }

    printf("\n");

    // ----------------------------------------------------------- CALLOC TESTING () ------------------------------------------------------------------ //

    //! WHEN I TRY TO ACCESS SIZE OF ABOVE ELEMENTS THEN IN RESULT IT WILL GIVES ME 0 VALUES LIKE BELOW .

    printf(" Testing \n\n");

    for (int i = 0; i < ncalloc + 2; i++)
    {
        printf("At Index %d Data %d \n", i, ptrcalloc[i]);
    }

    printf("!! I got 0 value in compiler !! \n\n");

    //* here free function used to free memory after work done
    // free(ptrcalloc);

    // ----------------------------------------------------------- REALLOC () ---------------------------------------------------------------- //

    int *ptrrealloc;
    int nrealloc;

    printf("---- Reallocation of dyamic memory using Calloc previous ptrmalloc ---- \n\n");

    printf("Reallocat Size for previous ptrcalloc Reuse > \t");
    scanf("%d", &nrealloc);

    ptrrealloc = (int *)realloc(ptrcalloc, (nrealloc+2) * sizeof(int));

    //* regetting data from user from reallocation of callocptr
    printf("Putting Data Into Array > \n");
    for (int i = 0; i < nrealloc; i++)
    {
        scanf("%d", &ptrcalloc[i]);
    }

    //* printing newly refresh data
    printf("Printing Data > \n");
    for (int i = 0; i < nrealloc; i++)
    {

        printf("new values at %d is the : %d \n", i, ptrcalloc[i]);
    }
    printf("\n");

    // ----------------------------------------------------------- REALLOC () testing ---------------------------------------------------------------- //

    printf(" ---- Testing -----\n\n");

    for (int i = 0; i < nrealloc+2; i++)
    {
        printf("At Index %d Data %d \n", i, ptrrealloc[i]);
    }

    printf("!! I got garbadge value in compiler !! \n\n");

    //* here free function used to free memory after work done
    //free(ptrrealloc);


    // ----------------------------------------------------------- Normal Memory Allocation ------------------------------------------------------------ //
    int i;
    int *arr;

    /* ---------- 1. malloc ---------- */
    printf("Using malloc()\n");
    arr = (int *)malloc(3 * sizeof(int));

    if (arr == NULL) {
        printf("malloc failed\n");
        return 1;
    }

    for (i = 0; i < 3; i++) {
        arr[i] = (i + 1) * 10;
        printf("%d ", arr[i]);
    }
    printf("\n");

    /* ---------- 2. realloc ---------- */
    printf("\nUsing realloc()\n");
    int *temp = (int *)realloc(arr, 5 * sizeof(int));

    if (temp == NULL) {
        printf("realloc failed\n");
        free(arr);
        return 1;
    }

    arr = temp;

    arr[3] = 40;
    arr[4] = 50;

    for (i = 0; i < 5; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");

    /* ---------- 3. free ---------- */
    free(arr);
    arr = NULL;

    /* ---------- 4. calloc ---------- */
    printf("\nUsing calloc()\n");
    arr = (int *)calloc(4, sizeof(int));

    if (arr == NULL) {
        printf("calloc failed\n");
        return 1;
    }

    // calloc initializes memory to zero
    for (i = 0; i < 4; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");

    /* ---------- free again ---------- */
    free(arr);
    arr = NULL;

    return 0;
}
