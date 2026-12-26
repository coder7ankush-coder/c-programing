# include <stdio.h>
float faranheight (int);

float faranheight (int x){
    float celsius = (5.0 / 9.0) * (x - 32);
    printf("The temprature value are %f\n", celsius);
    return celsius;
}
int main (){
    faranheight(98.8);
    return 0;
}