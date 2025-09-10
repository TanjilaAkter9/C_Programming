//Make sum of given digits of a number
#include <stdio.h>
int main() {
  int n;
  scanf("%d",&n);
  int sum=0,lastDigit=0;
  while (n!=0)
  {
    lastDigit=n%10;
    sum=sum+lastDigit;
    n=n/10;
    
  
  }
  printf("%d ",sum);
    /* code */
  return 0;
}