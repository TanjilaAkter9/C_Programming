//Print this patter
// 1 2 3 4
// 2 3 4
// 3 4
// 4
#include <stdio.h>
int main() {
  int n,m;
  scanf("%d %d",&n,&m);
  for(int i=1;i<=n;i++)
  {
    for(int j=i;j<=m;j++)
    {
        printf("%d ",j);
    }
    printf("\n");
    
  }
  return 0;
}