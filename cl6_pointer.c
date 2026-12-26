# include <stdio.h>
int main (){
    int i=56;
    int* j =&i; // j is a pointer pointing to i
    printf("the adress of i is %p\n",&i);
    printf("The adress of i is %p\n",j);
     printf("The adress of i is %u\n",j);
      printf("The adress of j is %u\n",*j);
      printf("The adress of j is %u\n",*(&i));
      printf("The adress of i is %u\n",j);
      printf("The adress of j is %u\n",&j);
    return 0;
}