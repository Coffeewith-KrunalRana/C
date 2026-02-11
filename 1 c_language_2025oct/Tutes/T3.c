/* {control statments in c , loops in c, format specifier , escapesequance in c }

** control statments in c

1 if >  if (condition){ statements }
2 if else > if (condition){ statements 1} else {Statement 2}
3 if elseif > if else
4 else if ladder >

> switch

** loops - is way to print multiple statements efficiently time saving and in reusable way for more efficiency

- LOOPS IN C >>
1 for synatx : for(data_type Var_Name : Value , Condition , Increment & decrement )
2 while : while { main code & increment }
3 do while : do  {main code & increment } while;

** format specifier : its way to tells compiler what type data is in
variable during taken input as well output displaying

ex--
- %d,%i(integer) : use to take integr( 1,2,3.. ) output from user
- %c(chracter) : use to take character ex- (  'A' ) output from user
- %s(string) : use to take string ex- (  "GIVE OUTPUT" ) as output from user
- %f(float) : use to take string ex- (  12.2 , 343.4 , 73.4 ) as output from user
- %lf(double) : use to take string ex- (  23,3221,13,13.1 ) as output from user **

** escapesequance : provide batter justification into the code
ex --

| `\t`            | Horizontal tab                        | `printf("A\tB");` → prints: `A    B` |

| `\\`            | Backslash character `\`               | `printf("C:\\Folder");` → prints: `C:\Folder` |
| `\"`            | Double quote `"`                       | `printf("She said: \"Hi\"");` → prints: `She said: "Hi"` |
| `\'`            | Single quote `'`                       | `printf("It\'s ok");` → prints: `It's ok` |
| `\r`            | Carriage return (moves cursor to start of line) | `printf("Hello\rWorld");` → prints: `World` (overwrites `Hello`) |
| `\b`            | Backspace (moves cursor one position back) | `printf("ABC\bD");` → prints: `ABD` |
| `\f`            | Form feed (new page, rarely used)    | `printf("Hello\fWorld");` |
| `\a`            | Alert / beep (produces sound on some systems) | `printf("\a");` |
| `\0`            | Null character (string terminator)   | `char str[] = "Hi\0Bye";` → only "Hi" is stored |


*/

#include <stdio.h>
#include <conio.h>
int main()
{

    // -------------------------------------- if statement --------------------------- //
    int a1, b1;
    printf("Enter the first num : ");
    scanf("%d", &a1);
    getchar();
    printf("Enter the second num : ");
    scanf("%d", &b1);
    getchar();
    if (a1 > b1)
    {
        printf("%d is greter than %d", a1, b1);
    }
    // ----------------------------- if else statement --------------------------- //

    int age;
    printf("Enter the age : ");
    scanf("%d", &age);

    if (age > 18)
    {
        printf("your age is %d eligiblity for vote", age);
    }
    else
    {
        printf("your age is %d so you not eligible for vote\n", age);
    }

    // -------------------------- else if ladder statement --------------------------- //

    int Marks;
    char Nlatter;

    printf("Enter your firstname latter Here : ");
    scanf("%c", &Nlatter);
    getchar();
    printf("Enter your Marks Here : ");
    scanf("%d", &Marks);

    if (Marks > 90)
    {
        if (Nlatter == 'k') // you can also make inner condition if you need
            printf("you got A++ Grade");
    }
    else if (Marks >= 75)
    {
        printf("you got B Grade");
    }
    else
    {
        printf("you got the c class");
    }

    // --------------------------------- Switch ------------------------------------- //

    int D;

    printf("Enter each number of Day From 1 Week : ");
    scanf("%d", &D);

    switch (D)
    {
    case 1:
        printf(" MONDAY ");
        break;
    case 2:
        printf(" TUSEDAY ");
        break;
    case 3:
        printf(" WEDNESDAY ");
        break;
    case 4:
        printf(" THURSDAY ");
        break;
    case 5:
        printf(" FRIDAY ");
        break;
    case 6:
        printf(" SATURDAY ");
        break;
    case 7:
        printf(" SUNDAY ");
        break;
    }

    // ----------------------------- Simple calculator sys -------------------------- //

    int a, x, x1;
    long long res = 1;
    char aw;

z:
    printf("1. ADDITION \n2. SUBSTRACTION \n3. MULTIPLICATION \n4. DIVISION \n5. MODULE \n6. POWER \n0. EXIT\n\n");
    printf("Enter which one function you want : \n");
    scanf("%d", &a);
    switch (a) // it takes expression in only int and char
    {
    case 1:
    st:
        printf("performing ADDITION.... \n\n");
        printf("Enter two Numeric values :  \n");
        scanf("%d %d", &x, &x1);
        printf("==================\n");

        printf("  %d\n  %d \n+______\n  %d\n", x, x1, x + x1);

        // for trying again
        getchar(); // clear newline
        printf("if want to perform again y/n enter or for another function 'F' : \n");
        aw = getchar();

        if (aw == 'y' || aw == 'Y')
        {
            goto st;
            if (aw == 'n' || 'N')
            {
                goto end;
            }
        }
        if (aw == 'f' || aw == 'F')
        {
            goto z;
        }
        else
        {
            printf("!!! choice not comes under !!!!\n");
            goto end;
        }
        break;
    case 2:
        printf("performing SUBSTRACTION.... \n\n");
        printf("Enter two Numeric values :  \n");

        scanf("%d %d", &x, &x1);
        printf("  %d\n  %d \n-______\n  %d\n", x, x1, x - x1);

        // for trying again
        getchar(); // clear newline
        printf("if want to perform again y/n enter or for another function 'F' : \n");
        aw = getchar();

        if (aw == 'y' || aw == 'Y')
        {
            goto st;
            if (aw == 'n' || 'N')
            {
                goto end;
            }
        }
        if (aw == 'f' || aw == 'F')
        {
            goto z;
        }
        else
        {
            printf("!!! choice not comes under !!!!\n");
            goto end;
        }

        break;
    case 3:
        printf("performing MULTIPLICATION.... \n\n");
        printf("Enter two Numeric values :  \n");
        scanf("%d %d", &x, &x1);
        printf("  %d\n  %d \nx______\n  %d\n", x, x1, x * x1);

        // for trying again
        getchar(); // clear newline
        printf("if want to perform again y/n enter or for another function 'F' : \n");
        aw = getchar();

        if (aw == 'y' || aw == 'Y')
        {
            goto st;
            if (aw == 'n' || 'N')
            {
                goto end;
            }
        }
        if (aw == 'f' || aw == 'F')
        {
            goto z;
        }
        else
        {
            printf("!!! choice not comes under !!!!\n");
            goto end;
        }

        break;
    case 4:
        printf("performing DIVISION.... \n\n");
        printf("Enter two Numeric values :  \n");

        scanf("%d %d", &x, &x1);
        printf("  %d\n  %d \n/______\n  %d\n", x, x1, x / x1);

        // for trying again
        getchar(); // clear newline
        printf("if want to perform again y/n enter or for another function 'F' : \n");
        aw = getchar();

        if (aw == 'y' || aw == 'Y')
        {
            goto st;
            if (aw == 'n' || 'N')
            {
                goto end;
            }
        }
        if (aw == 'f' || aw == 'F')
        {
            goto z;
        }
        else
        {
            printf("!!! choice not comes under !!!!\n");
            goto end;
        }

        break;
    case 5:
        printf("performing MODULE.... \n\n");
        printf("Enter two Numeric values :  \n");

        scanf("%d %d", &x, &x1);
        printf("  %d\n  %d \n%%______\n  %d\n", x, x1, x % x1);

        // for trying again
        getchar(); // clear newline
        printf("if want to perform again y/n enter or for another function 'F' : \n");
        aw = getchar();

        if (aw == 'y' || aw == 'Y')
        {
            goto st;
            if (aw == 'n' || 'N')
            {
                goto end;
            }
        }
        if (aw == 'f' || aw == 'F')
        {
            goto z;
        }
        else
        {
            printf("!!! choice not comes under !!!!\n");
            goto end;
        }

        break;
    case 6:
        printf("performing POWER.... \n\n");
        printf("Enter base value :  \n");
        scanf("%d", &x);

        printf("Enter power value :  \n");
        scanf("%d", &x1);
        for (int i = 0; i < x1; i++)
        {
            res = res * x;
        }
        printf("%d^%d power is = %lld\n", x, x1, res);

        // for trying again
        getchar(); // clear newline
        printf("if want to perform again y/n enter or for another function 'F' : \n");
        aw = getchar();

        if (aw == 'y' || aw == 'Y')
        {
            goto st;
            if (aw == 'n' || 'N')
            {
                goto end;
            }
        }
        if (aw == 'f' || aw == 'F')
        {
            goto z;
        }
        else
        {
            printf("!!! see you later buddy !!!!\n");
            goto end;
        }
        break;
    case 0:
        printf("fool");
        goto end;
    }
end:
    return 0;
}
