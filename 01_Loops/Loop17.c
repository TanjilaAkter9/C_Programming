//Print the factorial of first 'n' num
#include <stdio.h>
int main() {
  int n,sum=1;
  scanf("%d",&n);
  for(int i=1;i<=n;i++)
  {
      sum=sum*i;
      printf("%d!=%d\n",i,sum);
      }
  return 0;
},,,,