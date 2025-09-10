//Strucure in function
#include <stdio.h>
typedef struct pokemon {
       int attac;
       int hp;
       int speed;
   } pokemon;

void copyValues(pokemon p)
{
    printf("%d\n",p.hp);
    printf("%d\n",p.attac);
    printf("%d\n",p.speed);
    return;
}
void changeValues(pokemon q)
{
    q.hp=200;
    q.attac=11;
    q.speed=3;
    printf("%d\n",q.hp);
    printf("%d\n",q.attac);
    printf("%d\n",q.speed);
    return;
    
    
}
int main()
{
    pokemon pikachu;
    pikachu.hp=100;
    pikachu.attac=1;
    pikachu.speed=2;

    copyValues(pikachu);
    printf("Changed value\n");
    changeValues(pikachu);

   
   return 0;
}
