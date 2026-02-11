/*factorial with use of function */

#include<stdio.h>
#include<conio.h>

int maths(int a,int b){

    return a+b;

}
int factorial(int h){

if(h==1 || h==0){

    return 1;
}
else
{
    return h*factorial(h-1);
}

}
int main(){

int x,y,z;
printf("enter a : \n");
scanf("%d",&x);
printf("enter b : \n");
scanf("%d",&y);

printf("sum is like : %d\n",maths(x,y));

printf("Enter the number for you want factorial : \n");
scanf("%d",&z);

printf("given number %d of factorial is : %d",z,factorial(z));


    return 0;
}