# include <stdio.h>
int main()
{
   int i=5;
   int* j=&i;
   printf("The adress of i is %p\n",&i);
   printf("The adress of j is %p\n",j);

    return 0;
}