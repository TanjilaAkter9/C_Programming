//Printing array with loop
#include <stdio.h>
#include<string.h>
int main()
{
    typedef struct pokemon{
        int attack;
        int hp;
        int speed;
        char name[15];
        char tier;
    }pokemon;
    
    pokemon arr[3];
    
    strcpy(arr[0].name,"Charizard");
    arr[0].attack=1;
    arr[0].hp=1200;
    arr[0].speed=80;
    arr[0].tier='B';
    
    strcpy(arr[1].name,"Pikachu");
    arr[1].attack=2;
    arr[1].hp=1300;
    arr[1].speed=90;
    arr[1].tier='B';
    
    strcpy(arr[2].name,"Alulu");
    arr[2].attack=3;
    arr[2].hp=1400;
    arr[2].speed=100;
    arr[2].tier='C';
    
    for(int i=0;i<3;i++)
    {
        printf("%s\n",arr[i].name);
        printf("%d\n",arr[i].attack);
        printf("%d\n",arr[i].hp);
        printf("%d\n",arr[i].speed);
        printf("%c\n",arr[i].tier);
    }



    return 0;
}
