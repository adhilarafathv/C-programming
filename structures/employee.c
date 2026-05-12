#include <stdio.h>
#include <string.h>
int main(){
    struct employees{
        char name[10];
        int emp_id;
        char gender;
        char emp_level;

    };
    struct employees aman;
    aman.emp_id=1;
    aman.gender='M';
    aman.emp_level='A';
    printf("aman level=%c",aman.emp_level);
      struct employees fizan;
    fizan.emp_id=1;
    fizan.gender='T';
    fizan.emp_level='S';
    printf("\nfizan gender=%c",fizan.gender);
}