#include <stdio.h>
#include <string.h>
int main(){
    typedef struct pokemon{
        int speed;
        int attack;
        int hp;
        char tier;
        char name[20];

    }pokemon;

    pokemon pikachu[3];
    pikachu[0].speed=90;
    pikachu[0].attack=20;
    pikachu[0].hp=100;
    pikachu[0].tier='A';
    strcpy(pikachu[0].name,"sreehari");

     pikachu[1].speed=100;
    pikachu[1].attack=10;
    pikachu[1].hp=55;
    pikachu[1].tier='B';
    strcpy(pikachu[1].name,"shake siyam");

     pikachu[2].speed=100;
    pikachu[2].attack=10;
    pikachu[2].hp=55;
    pikachu[2].tier='B';
    strcpy(pikachu[2].name,"sufail");
    for (int i=0;i<=2;i++){
printf("name of pokemon is %s  \n speed is %d \n attack is %d \n hp is %d \n tier is %c\n",pikachu[i].name,pikachu[i].speed,pikachu[i].attack,pikachu[i].hp,pikachu[i].tier);
printf("\n");
    }








    


    return 0;

}