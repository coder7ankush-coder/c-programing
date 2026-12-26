#include <stdio.h>
int main () {
    int a = 5,b= 10;
   printf("The value of a and b is  %d\n",a&&b); 
   printf("The value of a || b is  %d\n",a||b);
   printf("The value of !a is  %d\n",!a);

   if(a&&b){
       printf("both are true\n");
    }
    if (a){
        if (b){
        printf("both are true\n");
    }
    }
    return 0;
}

