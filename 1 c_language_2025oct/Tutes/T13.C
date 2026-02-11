/* { COMMAND LINE ARGUMENT }

COMMAND LINE ARGUMENT : WE CAN PASS ARGUMENTS THROUGH THE COMMMAND PROMPTE

*/

#include <stdio.h>

int main(int argc, char const *argv[])
{
    printf("Ente the argc value : %d\n", argc);

    for (int i = 0; i < argc; i++)
    {
        printf("index : %d at value : %s \n ", i, argv[i]);
    }

    return 0;
}