//Print this AP 4,7,10,13.. upto n terms
#include <stdio.h>
int main() {
  int n;
  scanf("%d",&n);
  for(int i=1;i<=n;i++)
  {
    printf("%d ",3*i+1);
  }
  return 0;
}