//Print sum of even num in a digit
#include <stdio.h>
int main() {
  int n;
  int sum=0,lastDigit=0;
  scanf("%d",&n);
  while (n!=0)
  {
    lastDigit=n%10;
    if(lastDigit%2==0)
    {
    sum+=lastDigit;
    }
    n=n/10;
    
  }
  printf("%d",sum);
  
  return 0;
}