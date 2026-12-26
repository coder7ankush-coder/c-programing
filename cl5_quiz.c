# include <stdio.h>


void good_morning();
void good_afternoon();
void good_evning();


void good_morning(){
    printf("good_morning\n");
}
void good_afternoon(){
    printf("good_afternoon\n");
}
void good_evning()
{
    printf("good_evning\n");
}

int main(){
    good_morning();
    good_afternoon();
    good_evning();
    return 0;
}