# include <stdio.h>
#include <stdlib.h>
#include <time.h>
int main (){
    srand(time(0));
   
    int player , computer;
    /*0=snake
    1=gun
    2=water*/
    printf("choose 0 for snke,1 for gun,2 for water \n");
    scanf("%d",&player);
    computer = rand() % 3;
    printf(" computer choose %d\n",computer);

    if (player ==0 && computer==0)
    {
       printf("Its Draw!");
    }
    else if (player ==0 && computer==1)
    {
        printf("player is the new winner");
    }
    else if (player ==0 && computer==2)
    {
        printf("Computer is the new winner");
    }
    else if (player ==1 && computer==0)
    {
        printf("Computer is the new winner");
    } 
    else if (player ==2 && computer==0)
    {
         printf("player is the new winner");
    }
    else if (player ==1 && computer==1)
    {
         printf("Its Draw!");
    }
    else if (player ==1 && computer==2)
    {
         printf("player is the new winner");
    }
    else if (player ==2 && computer==2)
    {
         printf("Its Draw!");
    }
    else if (player ==2 && computer==1)
    {
        printf("Computer is the new winner");
    }
    else{
        printf("You choose  the number or character is out of option");
    }
    

    return 0;
}