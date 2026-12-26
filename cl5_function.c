#include <stdio.h>
//Function prototype
int sum (int,int);

// Function definition

int sum (int x,int y){
    printf("The sum is %d\n", x+y);
    return x+y;
}

int main () {
    int a=1;
    int b=2;

   sum(a,b);
   
   int a1=23,b1=45;

   sum(a1,b1);
  


    return 0;
}