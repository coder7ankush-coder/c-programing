# include <stdio.h>
int main (){
    int a=5;
    int* b=&a;
    printf("the adress of a is %p\n ",b);
    printf("the value of a is %d\n ",*(&a));
    return 0;
}