# include <stdio.h>
int main(){
    int num1, num2, num3, num4;
    printf("Enter a number: ");
    scanf("%d",&num1);
    printf("Enter another number: ");
    scanf("%d",&num2);
    printf("Enter another number: ");
    scanf("%d",&num3);
    printf("Enter another number: ");
    scanf("%d",&num4);

    if (num1>num2 && num1>num3 && num1>num4){
        printf("%d is the largest number\n",num1);
    }
    else if (num2>num1 && num2>num3 && num2>num4){
        printf("%d is the largest number\n",num2);
    }
    else if (num3>num1 && num3>num2 && num3>num4){
        printf("%d is the largest number\n",num3);
    }
    else{
        printf("%d is the largest number\n",num4);
    }
    return 0;
}