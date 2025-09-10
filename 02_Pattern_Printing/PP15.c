// Print this 
//   *
//   *
// ***** 
//   * 
//   * 
#include <stdio.h>
int main() {
  int n,m;
  scanf("%d %d",&n,&m);
  for(int i=1;i<=n;i++)
  {
    for(int j=1;j<=m;j++)
    {
        int a=(m+1)/2;
        int b=(n+1)/2;
        if(j==a || i==b)
        {
            printf("*");
        }
        else printf(" ");
    }
    printf("\n");
  }


  return 0;
}