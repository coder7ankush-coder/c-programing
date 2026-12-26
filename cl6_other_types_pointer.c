# include <stdio.h>
int main (){
    char i='A';
    char* j =&i; // j is a  character pointer pointing to i
    printf("the adress of i is %p\n",&i);
printf("The adress of i is %u\n",j);
 printf("the adress of i is %p\n",*(&j));
 printf("The adress of i is %p\n",&j);
    return 0;
}