# include <stdio.h>
int main (){
    //char st[]={'a','b','c','\0'};
    char st[]="abc";  //as same as char st[]={'a','b','c','\0'};
    for (int i = 0; i < 3; i++)
    {
       printf("charcter is %c\n",st[i]);
    }
    
    return 0;
}