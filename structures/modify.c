#include <stdio.h>
#include <string.h>

//global declaration of structure
 typedef struct pokemon{   
        int hp;
        int speed;
        char name[20];

    }pokemon;




int main(){
   

    pokemon pikachu;
    pikachu.hp=100;
    pikachu.speed=90;
    strcpy(pikachu.name,"picka");
    printf("hp=%d",pikachu.hp);

    pokemon *x=&pikachu;
    (*x).hp=100;
    printf("hp=%d",pikachu.hp);




    return 0;

}