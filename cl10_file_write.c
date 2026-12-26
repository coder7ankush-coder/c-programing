#include <stdio.h>
int main (){
    FILE *fptr;
    fptr=fopen("ankush.txt","w");
    int num=45;
    
    fprintf(fptr,"%d",&num);
    fclose(fptr);
    return 0;
}