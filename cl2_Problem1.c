# include <stdio.h>
int main(){
    int a;
printf("Enter the value of a: ");
scanf("%d", &a);

printf("a is divisible by 97: %s\n", (a%97==0)?"true":"false");
    return 0;
}