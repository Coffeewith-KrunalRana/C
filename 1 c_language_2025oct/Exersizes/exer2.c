/* exercise 2 of unit and conversions 

kms to miles
inches to feet
cm to inches
pond to kgs
inches to meter

*/

#include<stdio.h>
int main(){

int a;
int ch;

printf(" 1.KMS TO MILES\n 2.INCHES TO FOOT \n 3.CM TO INCHES \n 4. POUND TO KGS \n 5. INCHES TO METER\n 0.EXIT\n");
scanf("%d",&ch);

if (ch == 0)
{
    goto end;
}

printf("Enter the first digits : \n");
scanf("%d",&a);

switch(ch){

    case 1:
       printf("%d KMS TO MILES IS : %f\n",a,a*0.621371);
       break;

    case 2:
       printf("%d INCHES TO FOOT IS : %f\n",a,a*12.0);
       break;

    case 3:
       printf("%d CM TO INCHES : %f\n",a,a*2.54);
       break;

    case 4:
       printf("%d POUNDS TO KILOGRAMS : %f\n",a,a*0.453592);
       break;

    case 5:
       printf("%d TOINCHES TO METERS IS : %f\n",a,a*0.0254);
       break;

}

end:
    return 0;
}