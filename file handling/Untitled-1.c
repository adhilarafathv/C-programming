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
   for (int i=0;i<=2;i++){
    printf("enter name of %d",i+1);

    scanf("%s",&pikachu[i].name[20]);
    printf("enter speed of %d",i+1);
    scanf("%d",&pikachu[i].speed);
    printf("enter attack of %d",i+1);
    scanf("%d",&pikachu[i].attack);
    printf("enter hp of %d",i+1);
    scanf("%d",&pikachu[i].hp);
    printf("enter tier of %d",i+1);
    scanf(" %c",&pikachu[i].tier);

   }
  
    for (int i=0;i<=2;i++){
printf("name of pokemon is %s  \n speed is %d \n attack is %d \n hp is %d \n tier is %c\n",pikachu[i].name,pikachu[i].speed,pikachu[i].attack,pikachu[i].hp,pikachu[i].tier);
printf("\n");
    }
}