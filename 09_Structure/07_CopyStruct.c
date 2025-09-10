// Program to demonstrate copying struct data in C

#include <stdio.h>   /
int main()
{
    // Define a struct type 'pokemon' using typedef
    typedef struct pokemon {
        int hp;       
        int speed;    
        int attack; 
        char tier;   
    } pokemon;     
    
    pokemon a, b, c;

    a.hp = 12;        
    a.speed = 222;    
    a.attack = 100;   
    a.tier = 'A';     
    
    // Copy all data fields from 'a' to 'b'
    b = a;            // struct assignment copies each member automatically
    
    // Modify only the 'attack' field of struct 'b'
    b.attack = 1000;  // change attack in 'b' without affecting 'a'
    
    // Print the 'attack' value of 'b'
    printf("%d\n", b.attack);   // output: 1000
    
    // Print the 'attack' value of 'a' to show it's unchanged
    printf("%d\n", a.attack);   // output: 100

    return 0;  
}
