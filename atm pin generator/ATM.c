//account creation,pin generation,withdrawal
#include <stdio.h>
#include <string.h>




int main(){
    char name[20];
    int pin;
    int choice;
    const float MIN_BALANCE = 1000.00;
    int deposition;
    int withdrawal;
    printf("Welcome to Adhil Bank.........\n");
    printf("Enter your name: ");
    scanf("%s",name);
    printf("Pin Genration Processs..........\n");
    printf("Choose your pin");
    scanf("%d",&pin);
    printf("Enter amount more than 1000: ");
    scanf("%d",&deposition);
    printf("Congrats %s Your account is created succesfully .....\n",name);
    // printf("enter 1 to create an account:");
    // printf("\nenter 2 for deposition:");
    // printf("\nenter 3 for withdrawal:");
    // printf("\nenter 4 for checking balance:");
    // printf("   \n");
    // printf("ENTER YOUR CHOICE:");
    // scanf("%d",&choice);
    // if(choice==2){
    //     printf("enter your name:");
    //     scanf("%s",&name);
    //     printf("enter your pin:");
    //     scanf("%d",&pin);
    //     printf("enter amount to be deposited:");
    //     scanf("%d",&deposition);
    //     baseamount+=deposition;

    // } 
    // if (choice==3){
    //     printf("enter your name:");
    //     scanf("%s",&name);
    //     printf("enter your pin:");
    //     scanf("%d",&pin);
    //      printf("enter amount to be withdrawed");
    //     scanf("%d",&withdrawal);
    //     base
    // amount+=withdrawal;

    // }
    // printf("balance=%d",base_amount);


return 0;
    
}