#include <stdio.h>
#include <string.h>

int main(int argc, char const *argv[])

{
    char * op;
    int n1, n2;

    op = argv[1];
    n2 = atoi(argv[2]);
    n1 = atoi(argv[3]);

    printf("Operation is : %s\n", op);
    printf("Num 1 : %d\n", n1);
    printf("Num 2 : %d\n", n2);

    if (strcmp(op, "add") == 0)
    {
        printf("%d\n", n1 + n2);
    }
    else if (strcmp(op, "substract") == 0)
    {
        printf("%d\n", n1 - n2);
    }
    else if (strcmp(op, "division") == 0)
    {
        printf("%d\n", n1 / n2);
    }
    else if (strcmp(op, "multiply") == 0)
    {
        printf("%d\n", n1 * n2);
    }
    else if (strcmp(op, "module") == 0)
    {
        printf("%d\n", n1 % n2);
    }
    else if (strcmp(op,'\0')){
        printf("!!ERORR CATCHED!!");

    }

    return 0;
}
