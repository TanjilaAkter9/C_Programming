//Double pointer
#include <stdio.h>
int main() {
  int a=4;
  int *x=&a;
  int **y=&x;
  printf("Address of x:%p\n",&x);
  printf("Address of :%p\n",y);
  return 0;
}