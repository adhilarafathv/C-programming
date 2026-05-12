//create a structure called date thet contain three members day month and year all of type int
//create two structure variable now compare the both if days are equal display a message equal else display a message not equal

#include <stdio.h>
#include <string.h> 
int main(){
     struct date{
        int day;
        int month;
        int year;
    }date1,date2;
    date1.day=1;
    date1.month=2;
    date1.year=2004;

    date2.day=1;
    date2.month=2;
    date2.year=2004;
    if (date1.day==date2.day && date1.month==date2.month && date1.year==date2.year){
        printf("same dates");
    }else{
        printf("not same dates");
    }
    return 0;

}