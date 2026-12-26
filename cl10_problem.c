# include <stdio.h>
int main(){
    FILE *fptr;
    int num,num1,num2;
    fptr=fopen("ankush.txt","r");
    
    fscanf(fptr,"%d %d %d",&num,&num1,&num2);
    printf("The number is %d/n %d/n %d\n",num,num1,num2);
    fclose(fptr);
    return 0;
}