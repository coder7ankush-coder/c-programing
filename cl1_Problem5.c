# include <stdio.h>
int main(){
    int Principal, Rate, Time;
    float SI;
    printf("Enter the principal amount: ");
    scanf("%d", &Principal);
    printf("Enter the rate of interest: ");
    scanf("%d", &Rate);
    printf("Enter the time period: ");
    scanf("%d", &Time);
    SI = (Principal * Rate * Time) / 100;
    printf("Simple Interest is: %f\n", SI);
    return 0;
}