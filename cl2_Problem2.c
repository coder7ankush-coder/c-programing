# include <stdio.h>
int main(){
    int x;
    int y;
    int z;
    int k;
    printf("Enter the value of x: ");
    scanf("%d", &x);
    printf("Enter the value of y: ");   
    scanf("%d", &y);
    printf("Enter the value of z: ");
    scanf("%d", &z);
        printf("Enter the value of k: ");
    scanf("%d", &k);
int result = 3*x/y - z + k;
    printf("Result is: %d\n", result);
    return 0;
}