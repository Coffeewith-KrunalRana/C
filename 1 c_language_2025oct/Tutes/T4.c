/* {loops in c ,Type casting }

loops : are basically use for repeat block of code multiple times it saves the time
improve reuseabillity of code

loops >> do while >> while >> for.


*/

#include <stdio.h>
int main()
{

    // ------------------------------------- while loop ------------------------- //

    // -- > Example 1 : while print 1 to N

    int N, P = 0;

    printf("Enter Digit : ");
    scanf("%d", &N);

    while (P < N) // <--------- Here P is Increase itslef until it will become P npt Be a greter than N like below

    /*                          P = 1 , N = 5

                                1 < 5 YES
                                2 < 5 YES
                                3 < 5 YES
                                4 < 5 YES
                                5 < 5 NO
                            if  5 <= 5 YES
                                OTHERWISE
                                stop here.

    */

    {
        printf("%d\t\n", P);
        P++;
    }

    // ------------------------------------- while loop ------------------------- //

    // -- > Example 2 : while print 10 to 1

    int p, r_f;
    p = 0;

    printf("Enter digits starting from the reverse. > ");
    scanf("%d", &r_f);

    if (r_f == 0)
    {
        printf(" Not Possible ! \n");
    }
    else
    {
        while (r_f >= 0)

        /*                     r_f = 5 and 0

                                1 > 5 YES
                                2 > 5 YES
                                3 > 5 YES
                                4 > 5 YES
                                5 > 5 YES
                            if  5 >= 5 YES
                                OTHERWISE
                                stop here.

    */
        {
            printf("%d\t\n", r_f);
            r_f--;
        }
    }

    // ------------------------------------ printing pattern ------------------------- //

    int check, index = 0;
    printf("Enter the number :");
    scanf("%d", &check);

    if (check == 0)
    {
        printf("isn't possible!!\n");
    }
    else
    {
        while (index < check)
        {
            printf("%d\t", index);
            index++;
        }
    }

    // -----------------------------------  do while loop ---------------------------- //

    int x = 0;
    do
    {
        x++;
        printf("%d\t", x);
    } while (x < 10);

    // ------------------------------------- for loop ------------------------------- //
    int i, A;
    printf("Enter the Digit : ");
    scanf("%d", &A);

    for (i = 1; i < A; i++)
    {

        printf("%d\t", i);
    }

    // by user

    // int e;
    // printf("Enter the digit: ");
    // scanf("%d", &e); // & is required to store the value in variable 'e'

    // for (int i = 1; i <= e; i++)
    // {
    //     printf("%d\t", i);
    //     printf("fool",i);
    // }

    // reverse print

    // int a;
    // for (a = 10; a >= 1; a--)
    // {
    //     printf("%d\t", a);
    // }

    // by user

    // int e1;
    // printf("Enter the digit: ");
    // scanf("%d", &e1);

    // for (e1 >= 1; e1--;)
    // {                            // start from e1 and go down to 1
    //     printf("%d\t", e1);      // print current value
    //     printf("fool %d\n", e1); // prints "fool" with number
    // }

    // type casting  type(vaule)

    // float a = 6423 / 90, c = 90;
    // int b = 9;
    // printf("implicit conversion\n");
    // printf("44/90 = : %f\n", a);

    // float o = (float)87 / 43; // <------------ changing value explicitly

    // printf("explicit conversion\n");
    // printf("87/43 = : %f\n", o);
    // float k = 91;
    // printf("%f", (float)k);

    return 0;
}
