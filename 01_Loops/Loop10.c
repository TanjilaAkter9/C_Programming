#include <stdio.h>
int main() {
  int x=5,y=10,z=6;
  x++;
  y--;
  y---x;
  printf("%d %d",x,y);
  return 0;
}


// #include <stdio.h>
// int main() {
//   int x=45,y=66,z=9;
//   x++;
//   y--;
//   z=y---x;
//   printf("%d %d %d",x,y,z);
//   return 0;
// }