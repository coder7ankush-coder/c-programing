# include <stdio.h>
int sum (int,int);

int sum (int x,int y){
    printf("the sum of the number is %d\n",x+y);
    return x+y;
}
int main(){

    int a=3;
    int b=5;

    sum(a,b);
    return 0;
}