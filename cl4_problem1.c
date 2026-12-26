# include <stdio.h>
int main(){
    int i,n;
    printf("Enter the value of n: ");
    scanf("%d",&n);
    for(i=1;i<=10;i++){
        printf("The multiplication of n number is is %d\n", i*n);
    }
    return 0;
}