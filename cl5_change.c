# include <stdio.h>


//function prototype

int sum(int,int);

//function definition
int sum (int x, int y){
    
    return x+y;
}

int main(){
     
    int c = sum (1,2); //function
    printf("%d",c);


    return 0;
}