//Swap two num with a third vaiable
#include <stdio.h>
int main() {
  int a,b;
  //Here a,b are called formal parameter,their value is called actual parameter
  scanf("%d %d",&a,&b);
  int temp;
  temp=a;
  a=b;
  b=temp;
  printf("Print a:%d\n",a);
  printf("Print b:%d",b);
  return 0;
}