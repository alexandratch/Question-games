/// *** QUIZ GAME ***
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <math.h>

void totalpoints(int i)
{
    int total= 2*i;
    printf("You have %d points \n", total);
}

int main(void)
{
    printf(" *** Hello everyone, welcome to my first mini game! ***\n");
    char yn[2]="", answer[30]="";
    printf("\n");
    printf("This game will have 5 questions, 2 points each. \n");
    printf("Are you ready to go? Y/N: ");
    scanf("%s", &yn);

    int corectanswer[5]={0}, ok=0;
    do{
        printf("\n 1. Which is the largest ocean on Earth? \n");
        scanf("%s", &answer);
        if(strcmp(answer, "Pacific Ocean")== 0 || strcmp(answer, "pacific ocean")== 0 || strcmp(answer, "Pacific ocean")== 0 ||  strcmp(answer, "Pacific")== 0 || strcmp(answer, "pacific")==0)
        {
            ok++;
        }

        printf("2. How many days are in a week? \n");
        scanf("%s", &answer);
        if(strcmp(answer, "Seven")== 0 || strcmp(answer, "seven")== 0 || strcmp(answer, "7")== 0)
        {
            ok++;
        }

        printf("3. What is the capital city of France? \n");
        scanf("%s", &answer);
        if(strcmp(answer, "Paris")== 0 || strcmp(answer, "paris")== 0)
        {
            ok++;
        }

        printf("4. How many continents are there in the world? \n");
        scanf("%s", &answer);
        if(strcmp(answer, "Seven")== 0 || strcmp(answer, "seven")== 0 || strcmp(answer, "7")== 0)
        {
            ok++;
        }

        printf("5. Which planet is known as the Red Planet? \n");
        scanf("%s", &answer);
        if(strcmp(answer, "Mars")== 0 || strcmp(answer, "mars")== 0)
        {
            ok++;
        }

        totalpoints(ok);
        printf("Do you want to retry? Y/N: ");
        scanf("%s", &yn);
        if(strcmp(yn, "N")==0)
            break;
    }while(strcmp(yn, "Y")==0);

    return 0;
}
