//BASICS

#include <stdio.h>
int main()
{
    struct pokemon{
        //Here pokemon is a data type
        int hp;
        int speed;
        int attack;
        char tier;
    };
    struct pokemon pikachu;
    
    printf("Enter attack of pikachu:");
    scanf("%d",&pikachu.hp);
    
    // pikachu.hp=29;
    pikachu.speed=33;
    pikachu.attack=144;
    pikachu.tier='A';
    printf("%d",pikachu.attack);
    
    struct pokemon charizard;
    charizard.hp=12;
    charizard.attack=27;
    charizard.speed=100;
    charizard.tier='S';
    
    //Here pokemon is a class
    //pikachu,charizard is a object
    

    return 0;
}