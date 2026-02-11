#include <stdio.h>
#include <stdlib.h>

int main()
{
    char *ptr, i = 1;
    int idlength;


    while (i < 4)
    {
        printf("Enter the length of %d empolye id : ", i);
        scanf("%d", &idlength);

        ptr = (char *)malloc((idlength + 1) * sizeof(char));
        printf("Enter %d of Employe Id : ", i);
        scanf("%s", ptr);

        printf("%d Employe Id is : %s \n", i, ptr);
        free(ptr);
        i = i + 1;
    }

    return 0;
}