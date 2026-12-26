# include <stdio.h>
# include <string.h>
struct employee
{
int code ;
float sallary;
char name[10];

};

int main(){
    struct employee e1,e2,e3;
    e1.code=3345;
    e1.sallary=828938.89;
    
   strcpy(e1.name , "Ankush");

    printf("%d\n %f\n %s\n",e2.code,e2.sallary,e2.name);

     e2.code=334;
    e2.sallary=8938.89;
    
   strcpy(e2.name , "Kush");

    printf("%d\n %f\n %s\n",e1.code,e1.sallary,e1.name);


     e3.code=345;
    e3.sallary=28938.89;
    
   strcpy(e3.name , "Shivam");

    printf("%d\n %f\n %s\n",e3.code,e3.sallary,e3.name);


    return 0;
}