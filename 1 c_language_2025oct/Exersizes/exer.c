#include<stdio.h>
int main()
{

    int i,k;
    i=1;
printf("Enter number for Table : ");
scanf("%d",&k);

while(i <= 10)
{
    printf(" %d X %d = %d \n",k,i,i*k);
    i++;
}
    return 0;
}