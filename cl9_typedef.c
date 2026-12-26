# include <stdio.h>
# include <string.h>
 typedef struct employee
{
    int code;
    float salary;
    char name[10];

} Emp;
int main (void){
    typedef struct employee Emp;
    Emp e1;
   
   e1.code=88;
   strcpy(e1.name,"Ankush");
   e1.salary=54.78;

    printf("%d %f %s",e1.code,e1.salary,e1.name);


    return 0;
}