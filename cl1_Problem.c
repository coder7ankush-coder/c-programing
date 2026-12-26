// # include <stdio.h>
// int main(){
//     int length = 10;
//     int breadth = 5;
//     int area = length * breadth;
//     printf("Area of rectangle is: %d\n", area);
//     return 0;
// }

# include <stdio.h>
int main(){
    int length ;
    int breadth;
   
    printf(" enter the length of rectangle\n: ");
    scanf("%d", &length);

    printf(" enter the breadth of rectangle\n: ");
    scanf("%d", &breadth);

    
    printf("Area of rectangle is: %d\n", length*breadth);
    return 0;
}