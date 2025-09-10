#include <stdio.h>
int main() {
  int sub[50],i;
  for(i=0;i<=48;i++);//This loop does run, but it runs an empty statement
  {
    sub[i]=i;
    printf("%d\n",sub[i]);
  }
  return 0;
}
//Output
// 49