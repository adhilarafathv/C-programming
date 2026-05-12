#include <stdio.h>
#include <string.h>
 typedef struct pokemon{
        int hp;
        int speed;
        char name[20];

    }pokemon;

void display(pokemon p){
    printf("hp=%d",p.hp);

}
int main(){
   

    pokemon pikachu;
    pikachu.hp=100;
    pikachu.speed=90;
    strcpy(pikachu.name,"picka");

    display(pikachu);


    return 0;

}