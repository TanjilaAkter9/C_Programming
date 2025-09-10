//Swap two num without a third variable
#include <stdio.h>
int main() {
    int a,b;
    scanf("%d %d",&a,&b);
    a=a+b;
    b=a-b;
    a=a-b;
    printf("Swap a:%d\n",a);
    printf("Swap b:%d\n",b);
  
  return 0;
}