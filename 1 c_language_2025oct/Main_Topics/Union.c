/** << structure , union , typedef >>

** =============================================================== Union ===================================================================================

*!    2] UNION : 
**            - ITS TOTALLY SAME AS STRUCTURE BUT IT SAVE MEMORY DOESNT WASTE 
**            - THAT USE SHARED MEMORY 

*?               > SYNATX >> union Union_name{< --------------------------- WHERE STRUCTNAME AS A DATA TYPE DEFINE BY USER
*?                              DATA_TYPE 1VARIABLE = 1VALUE; ------|
*?                              DATA_TYPE 2VARIABLE = 2VALUE;       | <---------- uninon user datat type and there members
*?                              DATA_TYPE 3VARIABLE = 3VALUE; ------|
*?                              VARIABLE_NAME;                        < --------- VARIABLE TO ACCESS UNION MEMBERS WE USE (.) Similar to structure
*/


#include <stdio.h>
#include <string.h>

 //*! ---------------------------------------------------------- Union define here ----------------------------------------------------------------------- //

union student
{
    int id;
    long long number;
    char name[90];
} u1,u2; 


int main()
{

//*! ---------------------------------------------------------- access members of Uninon ----------------------------------------------------------------- //

    
    printf("Union's Student details : \n");
    strcpy(u1.name,"rana");
    strcpy(u2.name,"milliy bobby brown");
    u1.id=90;
    u2.id=91;
    u1.number=8160748932;
    u2.number=9932498439;
    printf("Student 1's Name is : %s\n",u1.name);
    printf("Student 1's Name is : %s\n",u2.name);
    printf("Student 1's id : %d\n",u1.id);
    printf("Student 2's id : %d\n",u2.id);
    printf("Student 1's Number : %lld\n",u1.number);
    printf("Student 1's Number : %lld\n\n",u2.number);
    
    return 0;
}