/** 
 *  { STRING , STRING FUNCTIONS }

>> STRING :
    - IS A COLLECTION OF CHARACTERS IT DOESN'T SUPPORT IN C
    - BUT USING CHARACTER ARRAY WE CAN IMPLEMENT STRING FORM TEXT
    - char variable_name [size] = {'','',''....'\0'};
    - ex char name[5]={'R','A','A','M','\0'};
*!  - after declaring char as a array to access their stored text as string
*!  - we requires "%s" formatespecifier for only char just "%c"

*todo  > FOR EX :

*?       1. CHAR ARRY[] = {'H','I','/0'}; <------------- NOT SIZE SPECIFIED  
*?       2. CHAR ARRY[3] = {'B','Y','/0'}; <------------- SIZE SPECIFIED
*?       3. CHAR ARRY[] = "GREATNESS" ETC.. 

*! >> STRING FUNCTION IN C :

        ** 1. string strlen() : Finds length of a string
        ** 2. strcpy() : Copies one string to another
        ** 3. strncpy() : Copies first n characters of string
        ** 4. strcat() : Joins (concatenates) two strings
        ** 5. strncat() : Joins first n characters of string
        ** 6. strcmp() : Compares two strings
        ** 7. strncmp() : Compares first n characters of strings
        ** 8. strchr() : Finds first occurrence of a character
        ** 9. strrchr() : Finds last occurrence of a character
        ** 10. strstr() : Finds a substring in a string
        ** 11. strtok() : Splits string into tokens
        ** 12. memcpy() : Copies memory block              
        ** 13. memmove() : Copies memory safely (overlap allowed)
        ** 14. memcmp() : Compares memory blocks
        ** 15. memset() : Fills memory with a character
        ** 16. strlwr() : Converts string to lowercase (non-standard)
        ** 17. strupr() : Converts string to uppercase (non-standard)
        ** 18. strrev() : Reverses the string (non-standard)
*/

#include <stdio.h>
#include <string.h>

int main() {

    // --- ways to decalre char as array 

    char name[5]={'R','A','A','M','A','\0'};
    char string[] = {'k','r','\0'};
    char str[]="Great !";

    // --- Accessing 

    printf("Name : %s \n String is : %s \n str : %s \n",name,string,str);

    // --- inbuilt string function of preprocessing directive

    char s1[50] = "C Programming";
    char s2[50] = " Language";
    char s3[50];
    char s4[50];
    char text[50] = "apple,banana,grapes";
    char *token;

    /* strlen */
    printf("Length of s1: %lu\n", strlen(s1));

    /* strcpy */
    strcpy(s3, s1);
    printf("After strcpy, s3: %s\n", s3);

    /* strncpy */
    strncpy(s4, s1, 5);
    s4[5] = '\0';   // important
    printf("After strncpy, s4: %s\n", s4);

    /* strcat */
    strcat(s1, s2);
    printf("After strcat, s1: %s\n", s1);

    /* strncat */
    strncat(s1, "!!!", 1);
    printf("After strncat, s1: %s\n", s1);

    /* strcmp */
    printf("strcmp(s1, s3): %d\n", strcmp(s1, s3));

    /* strchr */
    printf("First occurrence of 'a': %s\n", strchr(s1, 'a'));

    /* strrchr */
    printf("Last occurrence of 'a': %s\n", strrchr(s1, 'a'));

    /* strstr */
    printf("Substring \"Program\": %s\n", strstr(s1, "Program"));

    /* strtok */
    printf("Tokens:\n");
    token = strtok(text, ",");
    while (token != NULL) {
        printf("%s\n", token);
        token = strtok(NULL, ",");
    }

    /* memset */
    memset(s4, '*', 5);
    s4[5] = '\0';
    printf("After memset, s4: %s\n", s4);

    /* memcpy */
    memcpy(s4, s3, 5);
    s4[5] = '\0';
    printf("After memcpy, s4: %s\n", s4);

    /* memmove */
    memmove(s3 + 2, s3, 5);
    printf("After memmove, s3: %s\n", s3);

    return 0;
}
