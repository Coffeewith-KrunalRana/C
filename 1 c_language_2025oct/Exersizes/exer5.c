#include <stdio.h>

/*

1 2 3 4 5
5 2 3 4 1
5 4 3 2 1



*/
int arrrev(int arr[])
{
    int temp;

    for (int i = 0; i < 7 / 2; i++)
    {
        temp = arr[i];
        arr[i] = arr[6 - i];
        arr[6 - i] = temp;
    }
}

int printarr(int arr[])
{

    for (int i = 0; i < 7; i++)
    {
        printf("%d\n", arr[i]);
    }
}
int main()
{

    int arr[1000], n=0;
    printf("Enter Elements here : \n");

    while (1)
    {
        scanf("%d\n", &arr[n]);
        if (arr[n] != -1){
        break;
    }

    }
    printf("Before Reversal array : \n");
    printarr(arr);

    arrrev(arr);
    printf("Reversal Array will be like this : \n");
    printarr(arr);
    return 0;
}