#include <stdio.h>
int main() {
  int a=5;
  printf("%p\n",&a);
  //The address changes everytime after running the code
  int b=5;
  printf("%p\n",&b);

  int c=6;
  int *pointer=&c;
  // *pointer meaning is whatever address it is holding,it will point to that address
  pointer=&c;
  // *pointer=&c will lead to error
  printf("%p\n",pointer);
  printf("%p\n",&pointer);
  //Here pointer keeps the address of c.And pointer also has an address
  printf("%d\n",*pointer);
  //*pointer prints the value of c
  *pointer=98;
  printf("%d\n",c);
  //We can change the value of something if we have the address of that variable


  return 0;
}