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
    fgets(name, sizeof(name), stdin);
    printf("Pin Genration Processs..........\n");
    printf("Choose your pin");
    scanf("%d",&pin);
    printf("Enter amount more than 1000: ");
    scanf("%d",&deposition);
    printf("Congrats %s Your account is created succesfully .....\n",name);
}