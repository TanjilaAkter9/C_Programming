// Print this pattern
// 11 22 33 44
// 11 22 33 44
// 11 22 33 44

#include <stdio.h>
int main() {
  int n,m;
  scanf("%d %d",&n,&m);
  for(int i=1;i<=n;i++)
  {
    for(int i=1;i<=m;i++)
    {
        printf("%d%d ",i,i);
    }
    printf("\n");
  }
  return 0;
}