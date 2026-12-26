# include <stdio.h>
int main (){
    int array[]={23,34,45,67,78,89,90,12,33,55};
    int *ptr=&array[0];
    for (int i = 0; i < 10; i++)
    {
      printf("The value of array is %d\n",*ptr);
    ptr++;
    }
    
    return 0;
}