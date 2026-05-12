#include <stdio.h>
#include <string.h>

//global declaration of structure
 typedef struct pokemon{   
        int hp;
        int speed;
        char name[20];

    }pokemon;
 

void change(pokemon *p){
    p->hp=120;
    p->speed=150;
   
    strcpy(p->name,"appu");
}



int main(){
   

    pokemon pikachu;
    pikachu.hp=100;
    pikachu.speed=90;
    strcpy(pikachu.name,"picka");
    printf("hp=%d",pikachu.hp);

   
    change(&pikachu);
      printf("hp=%d",pikachu.hp);
        printf("speed=%d",pikachu.speed);
          printf("name=%s",pikachu.name);
    




    return 0;

}