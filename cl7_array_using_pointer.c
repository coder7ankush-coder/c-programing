# include <stdio.h>
int main (){
    int marks[] ={45,56,67,87};
int *ptr=&marks[0];

for (int i = 0; i < 4; i++)
{
   printf("The value of %d mark is %u\n",i,*ptr);
   ptr++;


}

    return 0;
}