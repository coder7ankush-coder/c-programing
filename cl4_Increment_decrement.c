# include <stdio.h>
int main(){
    int i=5;
    printf("The value of i is %d\n", i);

    i= i+5;
    printf("The value of i is now %d\n", i);

    //i++;
    printf("The value of i is now %d\n", i++);

    // i++ prints frist and then increments (post increment operator)
// ++i increments first and then prints i (post increment operator)
    printf("The value of i is now %d\n", ++i);
    printf("The value of i is now %d\n", i);

    return 0;
}