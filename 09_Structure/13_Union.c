#include <stdio.h>
#include <string.h>
typedef union pokemon {
    int hp;
    int attack;
    int speed;
    char tier;
    char name[15];
} pokemon;

int main() {
    pokemon a;
    a.hp = 100;
    printf("hp: %d\n", a.hp);
    a.attack = 50;
    printf("attack: %d\n", a.attack);
    a.speed = 25;
    printf("speed: %d\n", a.speed);
    a.tier = 'A';
    printf("tier: %c\n", a.tier);
    strcpy(a.name, "Pikachu");
    printf("name: %s\n", a.name);

    // now check again
    printf("\nAfter all assignments:\n");
    printf("hp: %d\n", a.hp);
    printf("attack: %d\n", a.attack);
    printf("speed: %d\n", a.speed);
    printf("tier: %c\n", a.tier);
    printf("name: %s\n", a.name);

    return 0;
}


// The key difference:
// In a struct, each member has its own memory (so you can store all values at once).
// In a union, all members share the same memory space, so only one value at a time is valid.

// Every assignment overwrites the previous one, because all members overlap in the same memory.
// At the end, only the last written member (here name) holds meaningful data.