/** << structure , union , typedef >>

** ============================================================== STRUCTURE =================================================================================

*!   1] STRUCTURE :  
**           - STRUCTURE IS USER DEFINED DATATYPE WHERE WE STORE ANY TYPE OF DATA TYPES 
**           - IT USED BY STRUCT KEYWORD COMBINATION OF ALL DTTYPE

*?               > SYNATX >> STRUCT STRUCT_NAME{< --------------------------- WHERE STRUCTNAME AS A DATA TYPE DEFINE BY USER
*?                           Data_Type 1variable_name = 1VALUE; ------|
*?                           Data_Type 1variable_name = 2VALUE;       | <---------- STUDENT DATATYPE AND THEIR MEMBERS
*?                           Data_Type 1variable_name = 3VALUE; ------|
*
*?                           } VARIABLE_NAME;                      <---------- VARIABLE TO ACCESS STUDENT MEMBERS WE USE (.) STRUCTURE 'MEMBER *OPERATOR'

*?              > INITIALIZATION >>

*?                            1 METHOD -- > 
*?                            struct Structure_Name { VALUE_1 , VALUE_2 , VALUE_3 }

*?                            2 Method --> 

*?                            struct.member = value_1;
*?                            struct.member = value_1;
*?                            struct.member = value_1;

*?                            3 Method -->
*?                            struct structure_name structure_vare = {.member1 = Value1, .member2 = Value2, .member3 = Value3};

*?                              





** =============================================================== Union ===================================================================================

*!    2] UNION : 
**            - ITS TOTALLY SAME AS STRUCTURE BUT IT SAVE MEMORY DOESNT WASTE 
**            - THAT USE SHARED MEMORY 

*?               > SYNATX >> union Union_name{< --------------------------- WHERE STRUCTNAME AS A DATA TYPE DEFINE BY USER
*?                              DATA_TYPE 1VARIABLE = 1VALUE; ------|
*?                              DATA_TYPE 2VARIABLE = 2VALUE;       | <---------- uninon user datat type and there members
*?                              DATA_TYPE 3VARIABLE = 3VALUE; ------|
*?                              VARIABLE_NAME;                        < --------- VARIABLE TO ACCESS UNION MEMBERS WE USE (.) Similar to structure



** ==================================================================== Typedef =============================================================================


*!     3] Enumeration : 
**              - (enum) is a user-defined data type in C used to create named integer constants.
**              - It helps you write clean code instead of using random numbers like 0,1,2.


*?              > SYNTAX >> enum EnumName { constant1, constant2, constant3 };

** ==================================================================== Typedef =============================================================================

*!     4] TYPEDEF : 
**              - HELP TO THE PROGRAMMER THROUGH SOME SHORTCUTS 

*?                > SYNTAX>> typedef <PREVIOUSNAME> <ALIASNAME>;
*/



#include <stdio.h>
#include <string.h>

typedef struct {
    int id;
    float marks;
} Student;

Student s1;


 //*! ---------------------------------------------------------- Structure declaration ------------------------------------------------------------------ //


struct emp
{
    int id;
    long long number;
    char name[50];
} e1,e2; // ------------ GLOBAL VAR OF STRUCTURE IT ACCESSIBLE EVERY WHERE 

struct Student {
    int id;
    float marks;
};

    struct Student s1 = {101, 85.5};

    struct Student *ptr = &s1;   // structure pointer


 //*! ---------------------------------------------------------- Union define here ----------------------------------------------------------------------- //

union student
{
    int id;
    long long number;
    char name[90];
} u1,u2; 

enum Day { MON, TUE, WED, THU, FRI, SAT, SUN };
int main()
{

    enum Day d = WED;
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


    //*! ----------------------------------------------- Access members of structure --------------------------------------------------------------------- //

    printf("struct's Employe details : \n");
    
    strcpy(e1.name,"krunal rana");
    strcpy(e2.name,"someone rana");
    printf("Employ 1's Name is : %s\n",e1.name);
    printf("Employ 1's Name is : %s\n",e2.name);
    e1.id=90;
    e2.id=91;
    printf("Employ 1's id : %d\n",e1.id);
    printf("Employ 2's id : %d\n",e2.id);
    u1.number=8160748932;
    u2.number=9932498439;
    printf("Employ 1's Number : %lld\n",e1.number);
    printf("Employ 1's Number : %lld\n\n",e2.number);
    
//

printf(" ------ Enumration data type ----- \n\n");
    printf("date : %d\n",d);
    


    //*! --------------------------------------------------------- typedef ------------------------------------------------------------------------------- //

    typedef long long jk;

    jk number;

    printf("Typedef checking..... \n\n");

    printf("Enter Long digits : ");
    scanf("%lld",&number);

    printf("here it is %lld",number);


    typedef int y;
    y u = 7;

    return 0;
}