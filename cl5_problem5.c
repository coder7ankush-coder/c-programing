# include <stdio.h>
int F (int);
int F(int n){
    if (n==0){
       return 0;
    }
    else if (n==1){
       return 1;
    }
    return  (n-1) + F(n-2);
}
int main(){
   int n=5;
   printf("the value is%d\n",F(n));
    return 0;
}