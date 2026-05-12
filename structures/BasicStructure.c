#include <stdio.h>
#include <string.h>
int main(){
    struct pokemon{
        int hp;
        int attack;
        char tier;
        int speed;

    };
    struct pokemon pickachu;
    pickachu.attack=80;     // dot operator for adding attributes
    pickachu.hp=90;
    pickachu.speed=99;
    pickachu.tier='A';
    printf("pickachu attack=%d",pickachu.attack);  //here structure name.attribute nam since attribute is int give %d
    printf("\npickachu speed=%d",pickachu.speed);
    printf("\npickachu tier=%c",pickachu.tier);
    printf("\npickachu health=%d",pickachu.hp);
    printf("\n\n::::::::::VS:::::::::::\n\n");
    struct pokemon charizard;
    charizard.attack=140;
    charizard.speed=90;
    charizard.hp=200;
    charizard.tier='S';
     printf("charizard attack=%d",charizard.attack);  //here structure name.attribute name is gic=ve since attribute in=s int give %d
    printf("\ncharizard speed=%d",charizard.speed);
    printf("\ncharizard tier=%c",charizard.tier);
    printf("\ncharizard health=%d",charizard.hp);

    printf("\n\nFIGHT!!");


    return 0;
}
