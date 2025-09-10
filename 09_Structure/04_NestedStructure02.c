//Nested Structure 2
#include <stdio.h>
int main()
{
    // 1. Base struct
    typedef struct pokemon {
        int attac;
        int hp;
        int speed;
    } pokemon;
   
    pokemon a;
    a.attac = 1;
    a.hp = 2;
    a.speed = 3;

    // 2. Nested in charizard
    typedef struct charizard {
        int special;
        pokemon x;   
    } charizard;
   
    charizard c1;        
    c1.special = 50;
    c1.x.attac = 100;    
    c1.x.hp = 200;
    c1.x.speed = 300;

    // 3. Nested again in mewtwo
    typedef struct mewtwo {
        int gold;
        charizard ch;
    } mewtwo;
   
    mewtwo m1;
    m1.gold = 111;
    m1.ch.special = 500;  
    m1.ch.x.attac = 11;
    m1.ch.x.hp = 22;
    m1.ch.x.speed = 33;

    // Print values of 'a'
    printf("pokemon a:\n");
    printf("attac = %d\n", a.attac);
    printf("hp = %d\n", a.hp);
    printf("speed = %d\n", a.speed);

    // Print values of 'c1'
    printf("\ncharizard c1:\n");
    printf("special = %d\n", c1.special);
    printf("x.attac = %d\n", c1.x.attac);
    printf("x.hp = %d\n", c1.x.hp);
    printf("x.speed = %d\n", c1.x.speed);

    // Print values of 'm1'
    printf("\nmewtwo m1:\n");
    printf("gold = %d\n", m1.gold);
    printf("ch.special = %d\n", m1.ch.special);
    printf("ch.x.attac = %d\n", m1.ch.x.attac);
    printf("ch.x.hp = %d\n", m1.ch.x.hp);
    printf("ch.x.speed = %d\n", m1.ch.x.speed);

    return 0;
}
