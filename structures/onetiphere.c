#include <stdio.h>
#include <string.h>
int main(){
    struct employees{
        int emp_id;
        char gender;
        char emp_level;

    }aman,fizan;
    
    aman.emp_id=1;
    aman.gender='M';
    aman.emp_level='A';
    printf("aman level=%c",aman.emp_level);

    fizan.emp_id=1;
    fizan.gender='T';
    fizan.emp_level='S';
    printf("\nfizan gender=%c",fizan.gender);
}