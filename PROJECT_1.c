
#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main()
{
    

    srand(time(0));
   int randomNumber = rand() % 100 + 1;
int no_of_guesses=0;
int gussed;
do
{
     printf ("Guess the number");
     scanf("%d",&gussed);
     if (gussed>randomNumber){
        printf("Lower number plese\n");
     }
     else {
        printf("Higher number plese\n");
     }
     no_of_guesses++;
} while (gussed!=randomNumber);

 printf("You gussed the number in %d gusses",no_of_guesses);

    return 0;
}