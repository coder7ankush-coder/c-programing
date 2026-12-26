# include <stdio.h>
int main(){
    int amt;
    printf("Enter your amount: ");  
    scanf("%d",&amt);
    if (250000<=amt && amt<500000){
        printf("You are in 5 percent tax slab\n");
        printf("your tax amount is %d\n",amt*5/100);
    }
    else if (500000<=amt && amt<1000000){
        printf("You are in 20 percent tax slab\n");
        printf("your tax amount is %d\n",amt*20/100);
    }
    else if (amt>=1000000){
        printf("You are in 30 percent tax slab\n");
        printf("your tax amount is %d\n",amt*30/100);
    }
    else{
        printf("You are not in any tax slab\n");
    }
    return 0;
}