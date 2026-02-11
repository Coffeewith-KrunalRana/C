// #include <stdio.h>

// // Function to swap using pointers
// void swap(int *a, int *b)
// {
//     int temp = *a;
//     *a = *b;
//     *b = temp;
// }

// int main()
// {
//     int A, B;

//     printf("ENTER VALUE IN A \n");
//     scanf("%d", &A);

//     printf("ENTER VALUE IN B ");
//     scanf("%d", &B);

//     // Function pointer declaration
//     void (*fptr)(int *, int *); //<<---- here using pointer arguments

//     // Assign function address to pointer
//     fptr = &swap;

//     // Call using function pointer
//     (*fptr)(&A, &B);

//     printf("After swapping, value of A is: %d and value of B is: %d\n", A, B);

//     printf("Hello, World!\n");
//     return 0;
// }
// quize

#include <stdio.h>

int ave(int n){

    // printf("Enter %d Numbers here : \n",n);
    for (int i = 0; i < n; i++)
    {
        scanf("%d",i);

    }
    

}
int avergego(int (*ptr)(int))
{
    int n;
printf("Good evening user \n");
printf("Enter N numbers : \n");
scanf("%d",&n);

printf("Avergae of given number is : ",ptr(n));
}
int main()
{
    int n;

    printf("");
    int (*fptr)(int, int);
    fptr = &averge;

        printf("Hello, World!\n");
    return 0;
}
