# include <stdio.h>
int main(){
    int  sub1, sub2, sub3 ;
   
    printf("Enter marks of subject 1: ");
    scanf("%d",&sub1);
    printf("Enter marks of subject 2: ");
    scanf("%d",&sub2);
    printf("Enter marks of subject 3: ");
    scanf("%d",&sub3);
    if (sub1>=33 && sub2>=33 && sub3>=33){
        printf("You are pass in all subjects\n");
    }
    else{
        printf("You are fail in subject\n");
    }
    int totalmarks = sub1 + sub2 + sub3;
    if (totalmarks >=120){
        printf("You are passed the exam\n");

    }
    else{
        printf("You are failed  exam\n");
    }


    return 0;
}