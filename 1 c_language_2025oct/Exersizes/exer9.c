/*

player 1 is user
player 2 is computer itself


1. take input of user that want to play this game
2. only three 3 times playing
3. last one wins by thier score
4. score displaying
5. also make it draw if both are true
6. specify out of 3 input will be invalid input
7.





rock - paper = paper wins
paper - scissors = scissors wins
rock - scissors = rock wins

we assume 1 as a paper 2 as rock 3 as scissors

*/

#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int randomdigit(int n)
{

    srand(time(NULL));
    return rand() % n;
}

int greater(char char1, char char2)
{
    if (char1 == char2)
    {
        return -1;
    }
    else if ((char1 == 'r') && (char2 == 's'))
    {
        return 1;
    }
    else if ((char2 == 'r') && (char1 == 's'))
    {
        return 0;
    }
    else if ((char1 == 'p') && (char2 == 'r'))
    {
        return 1;
    }
    else if ((char2 == 'p') && (char1 == 'r'))
    {
        return 0;
    }
    else if ((char1 == 'p') && (char2 == 's'))
    {
        return 1;
    }
    else if ((char2 == 'p') && (char1 == 'r'))
    {
        return 0;
    }
}

int main()
{

    int i = 1, playerscore = 0, compscore = 0, temp;
    char playerchar, compchar;
    char name[20], char1[] = {'r', 'p', 's'};

    printf("======= Welcome to rock paper scissors game ======= \n\n");

    printf("Enter Player name is here : ");
    scanf("%s", name);
    getchar();
    for (int i = 0; i < 3; i++)
    {

        printf("%s CHOOSE YOUR OPTION : \n\n", name);
        printf("Choose one option 1. for rock, 2. for paper, 3. for scissiors \n");
        scanf("%d", &temp);
        getchar();
        playerchar = char1[temp - 1];
        printf("%s CHOOSEN THE : %c \n\n", name, playerchar);

        printf("CPU Choose one option 1. for rock, 2. for paper, 3. for scissiors \n");
        printf("\n");
        temp = randomdigit(3) + 1;
        compchar = char1[temp - 1];
        printf("CPU CHOOSEN THE : %c \t \n", compchar);

        // comper scores

        if (greater(compchar, playerchar) == 1)
        {
            compscore += 1;
            printf("cpu got it \n\n");
        }
        else if (greater(compchar, playerchar) == -1)
        {
            compscore += 1;
            playerscore += 1;
            printf("seems like draw \n\n");
        }
        else
        {
            playerscore += 1;
            printf("%s got it \n\n", name);
        }
        printf("%s score : %d \n\nCPU score : %d ", name, playerscore, compscore);

        // DECLARATION OF WIN
        if (playerscore > compscore)
        {
            printf("%s IS WIN \n\n", name);
        printf("\n");

        }
        else if (playerscore < compchar)
        {
            printf("CPU IS WIN \n");
        printf("\n");

        }
        else if (playerscore == compscore)
        {
            printf("!! THE GAME IS DRAW !!");
        }
    }
    return 0;
}