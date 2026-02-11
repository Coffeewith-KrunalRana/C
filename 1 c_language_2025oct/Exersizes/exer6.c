/* {{(1 is wrong output indicate some issue as well 0 indicate positive )}}
html parser using parser function i have to extract only stringing from useless symbols
ex : <h1>   krunal rana    </h1> ihave to remove tags as well spaces and just extract stringing from it

string = "<h1> </h1>"

explanation >> 

creat function
initialize variable (in) for under string 
initialize variable (index) for under string collector 

*/

#include <stdio.h>
#include <string.h>
void Extract(char * string)
{

    int in = 0, index = 0; // u=

    for (int i = 0; i < strlen(string); i++)
    {
        if (string[i] == '<')                   // <h1>  Krunal Rana  </h1>
        {
            in = 1; // when it seeing tag < it will be a one 
            continue;
        }
        else if (string[i] == '>')  // after closing > it will be a 0 and from 
        {
            in = 0;
            continue;
        }
        if (in == 0) // starting collecting words and spaces as well 
        {
            string[index] = string[i];  // index behave as like i and index++
            index ++;
        }
    }
    string[index] = '\0'; // after totally collecting in the end it will be a null 


    // trailing spaces removel is here

    // while (string[0] == ' ') // until at 0 index removel of spaces
    // {
    //     for (int i = 0; i < strlen(string); i++) 
    //     {
    //         string[i] = string[i + 1]; // iterate until spaces become unseen 0=1 shift to left
    //     }
    // }

    // while(string[strlen(string)-1]==' ') // iterate until at last in removel of spaces -1 indeicate from lst 
    //{
    //     string[strlen(string)-1]='\0';  // spaces becomes null
    // }
}
int main()
{

    char string[] = "<h1>  man millie  </h1>";

    Extract(string);
    printf("Parser stringing is : ~~%s~~ ", string);

    return 0;
}