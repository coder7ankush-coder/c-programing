# include <stdio.h>
void change ( int*); // function prototype
void change ( int*a){   // function
    *a =*a * 30;
}


int main()
{
   int i=5;
   printf("The value of i is %d\n",i);
   change (&i);
   printf("The value of i is %d\n",i);
  

    return 0;
}