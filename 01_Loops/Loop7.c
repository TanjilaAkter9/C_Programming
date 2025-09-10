//Display this AP 100,50,25.. upto n terms
#include <stdio.h>
int main() {
  int n;
  scanf("%d",&n);
  int a=100;
  for(int i=1;i<=n;i++)
  {
    printf("%d ",a);
    a=a/2;
  }
  
  return 0;
}