# include <stdio.h>
float sum (float);
float sum (float n){
    if (n==0){
        return 0;
    }
    return (n*(n+1))/2;
}
int main (){
float n=5;
printf("The value of sum of first n natural number is %f\n",sum(n));
    return 0;

}