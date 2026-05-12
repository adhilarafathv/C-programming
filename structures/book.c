//create a structure type book,with name,price and number of pages as its attributes
#include <stdio.h>
#include<string.h>
int main(){
    struct book{
        char name[40];
        int price;
        int page_nos;
    }book1,book2;
    book1.price=50;
    book1.page_nos=54;
    strcpy(book1.name,"frontend part1");
    printf("\nprice of %s is %d and page number is %d",book1.name,book1.price,book1.page_nos);
    book2.price=100;
    book2.page_nos=103;
    strcpy(book2.name,"frontend part2");
    printf("\nprice of %s is %d and page number is %d",book2.name,book2.price,book2.page_nos);
}