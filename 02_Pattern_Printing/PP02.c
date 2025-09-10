//Print this patter
// 11 12 13 14
// 21 22 23 24
// 31 32 33 34
// 41 42 43 44
#include <stdio.h>
int main() {
  int n,m;
  scanf("%d %d",&n,&m);
  for(int i=1;i<=n;i++)
  {
    for(int j=1;j<=m;j++)
    {
        printf("%d%d ",i,j);
    }
    printf("\n");
  }
  return 0;
}

