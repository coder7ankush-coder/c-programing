# include <stdio.h>
float avg (float,float);

float avg (float x,float y){
    return (x+y)/2;
}
int main (){
    float a=4,b=5;
    float *j=&a,*k=&b;
    printf("The sum of avg of a and b is %f\n",(*j + *k)/2);
     printf("The sum of  of a and b is %f\n",*j + *k);

    return 0;
}