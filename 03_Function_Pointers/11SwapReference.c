//Swap two num by reference
#include <stdio.h>
void swap(int *x,int *y)
{
    int temp;
    temp=*x;// *a means the value of a
    *x=*y;
    *y=temp;
}
int main() {
  int a=6;
  int b=9;
  swap(&a,&b); 
  printf("Print value of a:%d\n",a);
  printf("Print value of b:%d\n",b);

  return 0;
}