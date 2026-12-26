# include <stdio.h>
int main(){
    char str[5];
    for (int i = 0; i < 5; i++)
    {
        
scanf("%c",&str[i]);
fflush(stdin);
    }
str[5]='\0';
printf("%s",str);
    return 0;
}

// # include <stdio.h>
// int main(){
//     char str[5];
// printf("Enter the name:");
// scanf("%s",str);

//     return 0;
// }