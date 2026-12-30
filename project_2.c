#include <stdio.h>
int main(){
    srand(time(0));
    int player,computer = rand() % 3;
    printf("Choose 0 for Rock, 1 for Paper, 2 for Scissor!\n");
    scanf("%d",&player);
    printf("Computer Chose %d\n",computer);

    if(player==0 && computer==0)
    {
        printf("Its A Draw!\n");
    }
    else if(player==1 && computer==1)
    {
        printf("Its A Draw!\n");
    }
    else if(player==2 && computer==2)
    {
        printf("Its A Draw!\n");
    }
    else if(player==0 && computer==1)
    {
        printf("Computer Won!\n");
    }
    else if(player==0 && computer==2)
    {
        printf("You Won!\n");
    }
    else if(player==1 && computer==0)
    {
        printf("You Won!\n");
    }
    else if(player==1 && computer==2)
    {
        printf("Computer Won!\n");
    }
    else if(player==2 && computer==0)
    {
        printf("Computer Won!\n");
    }
    else if(player==2 && computer==1)
    {
        printf("You Won!\n");
    }
    

    return 0;

}