
 //Nested structure 1
#include <stdio.h>
int main()
{
    typedef struct pokemon{
       
        int hp;
        int speed;
        int attack;
        char tier;
    }pokemon;
    //Nested struct 2
    typedef struct legendaryPokemon{
        
        int specialAttack;
        pokemon normal;
        
    }legendaryPokemon;
    legendaryPokemon mewtwo;
    
    mewtwo.specialAttack=100;
    mewtwo.normal.speed=5;
    mewtwo.normal.hp=5;
    mewtwo.normal.attack=5;
    
    //Nested struct 3
    typedef struct goldPokemon{
        int ultaAttack;
        legendaryPokemon x;
    }goldPokemon;
    
    goldPokemon salazar;
    
    salazar.x.normal.hp=155;
    printf("%d\n",salazar.x.normal.hp);
    

    return 0;
}