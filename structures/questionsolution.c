#include<stdio.h>
#include<string.h>\
#include<stdbool.h>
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
    bool flag= true;
    if (date1.day!=date2.day){
        flag=false;
    }
    if (date1.month!=date2.month){
        flag=false;
    }
    if (date1.year!=date2.year){
        flag=false;
    }
    if(flag==true){
        printf("same");
    }
    else{
        printf("not same");
    }