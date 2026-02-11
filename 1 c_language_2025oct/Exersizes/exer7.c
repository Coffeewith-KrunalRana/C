#include <stdio.h>
struct travellagency
{
    char name[50];
    long int licencno;
    char route[50];
    int kms;
} dr, dr1, dr2;

int main()
{

    printf("Enter first driver name : \n");
    scanf("%s",&dr.name);
    printf("Enter first driver licensenumber : \n");
    scanf("%ld",&dr.licencno);
    printf("Enter first driver route : \n");
    scanf("%s",&dr.route);
    printf("Enter first driver spending kilometers : \n");
    scanf("%d",&dr.kms);

    printf("Enter second driver name : \n");
    scanf("%s",&dr1.name);
    printf("Enter second driver licensenumber : \n");
    scanf("%ld",&dr1.licencno);
    printf("Enter second driver route : \n");
    scanf("%s",&dr1.route);
    printf("Enter second driver spending kilometers : \n");
    scanf("%d",&dr1.kms);

    printf("Enter third driver name : \n");
    scanf("%s",&dr2.name);
    printf("Enter third driver licensenumber : \n");
    scanf("%ld",&dr2.licencno);
    printf("Enter third driver route : \n");
    scanf("%s",&dr2.route);
    printf("Enter third driver spending kilometers : \n");
    scanf("%d",&dr2.kms);

    printf("-------------------  printing driver information ---------------------- \n\n");

    printf("----------  printing first driver information ----------- \n\n");

    printf("| \tEnter first driver name : %s\n", dr.name);
    printf("| \tEnter third driver name : %ld\n", dr.licencno);
    printf("| \tEnter third driver name : %s\n", dr.route);
    printf("| \tEnter third driver name : %d\n", dr.kms);

    printf("----------  printing second driver information ----------- \n\n");

    printf("| \tEnter first driver name : %s\n", dr1.name);
    printf("| \tEnter third driver name : %ld\n", dr1.licencno);
    printf("| \tEnter third driver name : %s\n", dr1.route);
    printf("| \tEnter third driver name : %d\n", dr1.kms);

    printf("----------  printing third driver information ----------- \n\n");

    printf("| \tEnter first driver name : %s\n", dr2.name);
    printf("| \tEnter third driver name : %ld\n", dr2.licencno);
    printf("| \tEnter third driver name : %s\n", dr2.route);
    printf("| \tEnter third driver name : %d\n", dr2.kms);

    return 0;
}