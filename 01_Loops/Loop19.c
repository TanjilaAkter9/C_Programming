//Two numbers are entered through the keyboard.
//Write the program to find the value of one num raised to the power of another

#include <stdio.h>
int main() {
int n=1;
int a,b;
  scanf("%d %d",&a,&b);
  for(int i=1;i<=b;i++)
  {
      n=n*a;
  }
  printf("%d ",n);
    
  return 0;
}