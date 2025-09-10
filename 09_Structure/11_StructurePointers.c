//Structure pointers
#include <stdio.h>
typedef struct pokemon {
       int attac;
       int hp;
       int speed;
   } pokemon;

int main()
{
    pokemon a;
    a.attac=10;
    a.hp=1;
    a.speed=22;
    
    pokemon* p=&a;
    printf("%p\n",&a);
    printf("%p\n",&a.attac);
    printf("%p\n",&a.hp);
    printf("%p\n",&a.speed);
    
// &a (address of struct) and &a.attac (address of first member) are numerically the same.
// But they are different conceptually:

// &a is of type pokemon* → pointer to the whole struct.
// &a.attac is of type int* → pointer to just the first member.

// So while they print the same number with %p, the compiler treats them differently because of their types and how pointer arithmetic works.
// ⚡ If you do (&a + 1), the compiler jumps by the size of the whole struct.
// ⚡ If you do (&a.attac + 1), it jumps by the size of an int.    
    


    return 0;
}