// # include <stdio.h>
// int main(){
//      int i;
//      for(i=0;i<15;i++){
         
//      if(i==5){
//         break;
//      }
//      printf("The value of i is %d\n", i);
//     }
//     printf(" for loop ended\n");
//     return 0;
// }




# include <stdio.h>
int main(){
     int i;
     for(i=0;i<15;i++){
         
     if(i==5){
        continue;
     }
     printf("The value of i is %d\n", i);
    }
    printf(" for loop ended\n");
    return 0;
}