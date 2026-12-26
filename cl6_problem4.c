# include <stdio.h>
void change (int*,int*);

void change (int*a,int*b){
    *a=8,*b=9;
    return *a,*b;
}

int main (){
    int x = 5, y=6;
    change (&x,&y);
    printf( "the value of x is %d\n and the value of y is %d\n",x,y);
    return 0;
}