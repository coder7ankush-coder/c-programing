# include <stdio.h>
int main (){
    int table[10];
    int number;
     printf("Enter the number of table");
       scanf("%d",&number);
    for (int i = 1; i < 10; i++)
    {
        table[i]=number*(i+1);
      for (int i = 0; i < 10; i++)
      {
        printf("The table of the %d is %d\n",number,table[i]);
      }
      
    }
    
    return 0;

}