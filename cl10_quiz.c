# include <stdio.h>
int main(){
    FILE *ptr;
    ptr=fopen("ankus.txt","r");
    if (ptr==NULL)
    {
        printf("The file is does no exist sorry\n");
    }
    else{
    int num;
    scanf(ptr,"%d",&num);
    printf("The value of the file is %d\n",num);}
    fclose(ptr);
    return 0;
}