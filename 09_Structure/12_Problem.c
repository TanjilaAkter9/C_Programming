//Modify values through pointers
#include <stdio.h>
#include<string.h>
typedef struct pokemon{
    int hp;
    int attack;
    int speed;
    char tier;
    char name[15];
}pokemon;

void change(pokemon *p)
{
    p->hp=3;
    p->attack=2;
    p->speed=1;
    p->tier='B';
    strcpy(p->name,"Pikachu");
    
}
int main() {
    pokemon a={1,2,3,'A',"Mewtwo"};
    //or
    // a.hp=1;
    // a.attack=2;
    // a.speed=3;
    // a.tier='A';
    // strcpy(a.name,"Mewtwo");

    printf("%d\n",a.hp);
    printf("%d\n",a.attack);
    printf("%d\n",a.speed);
    printf("%c\n",a.tier);
    printf("%s\n",a.name);

    change(&a);
    printf("Changes Values\n");
    printf("%d\n",a.hp);
    printf("%d\n",a.attack);
    printf("%d\n",a.speed);
    printf("%c\n",a.tier);
    printf("%s\n",a.name);

  return 0;
}