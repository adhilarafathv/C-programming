#include <stdio.h>
int main(){
    int num;
    printf("enter a number between 1 and 3:");
    scanf("%d",&num);
    switch(num){
        case 1:
        printf("you entered 1");
        break;
        case 2:
        printf("you entered 2");
        break;
        case 3:
        printf("you entered 3");
        break;
        default:
        printf("you entered a number other than 1,2 and 3");
        break;
        return 0;
    }
}