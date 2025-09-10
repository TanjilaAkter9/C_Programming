// Print this pattern
// 1 3 5 7
#include <stdio.h>
int main() {
  int n,m;
  scanf("%d %d",&n,&m);
//   int a=1;
  for(int i=1;i<=n;i++)
  {
      int a=1;
    for(int j=1;j<=m;j++)
    {
        printf("%d ",a);
            a=a+2;

    }
    
    printf("\n");
    
  }
  return 0;
}