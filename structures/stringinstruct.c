#include <stdio.h>
#include <string.h>
int main(){
    struct employees{
       
        int emp_id;
        char gender;
        char emp_level;
        char name[50];

    }aman,fizan;
   
    
    aman.emp_id=1;
    aman.gender='M';
    aman.emp_level='A';
    strcpy(aman.name,"aman");
    printf("name of employee 1:%s",aman.name);
  
    
    fizan.emp_id=1;
    fizan.gender='T';
    fizan.emp_level='S';
    strcpy(fizan.name,"fizan");
    printf("\nfizan gender=%c",fizan.gender);
}