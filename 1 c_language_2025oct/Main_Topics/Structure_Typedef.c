/** << structure , union , typedef >>

** ============================================================== STRUCTURE =================================================================================

*!   1] STRUCTURE :
**           - STRUCTURE IS USER DEFINED DATATYPE WHERE WE STORE ANY TYPE OF DATA TYPES
**           - IT USED BY STRUCT KEYWORD COMBINATION OF ALL DTTYPE

*?               > SYNATX >> STRUCT STRUCT_NAME{< --------------------------- WHERE STRUCTNAME AS A DATA TYPE DEFINE BY USER
*?                           DATA_TYPE 1VARIABLE = 1VALUE; ------|
*?                           DATA_TYPE 2VARIABLE = 2VALUE;       | <---------- STUDENT DATATYPE AND THEIR MEMBERS
*?                           DATA_TYPE 3VARIABLE = 3VALUE; ------|
*
*?                           } VARIABLE_NAME;                      <---------- VARIABLE TO ACCESS STUDENT MEMBERS WE USE (.) STRUCTURE 'MEMBER *OPERATOR'


*!    2] TYPEDEF :
**              - HELP TO THE PROGRAMMER THROUGH SOME SHORTCUTS

*?                > SYNTAX>> typedef <PREVIOUSNAME> <ALIASNAME>;

*/

#include <stdio.h>
#include <string.h>

// typedef struct {
//     int id;
//     float marks;
// } Student;

// Student s1;

//*! ---------------------------------------------------------- Structure define here ------------------------------------------------------------------ //

struct emp
{
    int id;
    long long number;
    char name[50];
} e1, e2; // ------------ GLOBAL VAR OF STRUCTURE IT ACCESSIBLE EVERY WHERE

//*! --------------------------------------------------------- nested structure  --------------------------------------------------------------------- //

struct parent
{
    char name[7];
    int height;
};

struct child
{
    int enroll;
    float weight;
    char address[10];

    struct parent p1; // ---- ✅ nested structure
};

int main()
{

    //*! ----------------------------------------------- Access members of structure --------------------------------------------------------------------- //

    printf("struct's Employe details : \n");

    strcpy(e1.name, "krunal rana");
    strcpy(e2.name, "someone rana");
    printf("Employ 1's Name is : %s\n", e1.name);
    printf("Employ 1's Name is : %s\n", e2.name);
    e1.id = 90;
    e2.id = 91;
    printf("Employ 1's id : %d\n", e1.id);
    printf("Employ 2's id : %d\n", e2.id);
    e1.number = 8160748932;
    e2.number = 9932498439;
    printf("Employ 1's Number : %lld\n", e1.number);
    printf("Employ 1's Number : %lld\n\n", e2.number);

    //*! --------------------------------------------------------- nested structure  --------------------------------------------------------------------- //

    printf(" ----- Nested structure Example > \n\n");
    
    struct child c1 = {112,58,"kumar shala",{"krunal",889}};

    printf("Name > %s\n", c1.p1.name);
    printf("Height > %d\n", c1.p1.height);
    printf("Enroll Ment No > %d\n", c1.enroll);
    printf("Weightage > %f\n", c1.weight);

    //*! --------------------------------------------------------- typedef ------------------------------------------------------------------------------- //

    typedef long long jk;

    jk number;

    printf("Typedef checking..... \n\n");

    printf("Enter Long digits : ");
    scanf("%lld", &number);

    printf("here it is %lld", number);

    typedef int y;
    y u = 7;

    return 0;
}