//     A
//    AB
//   ABC
//  ABCD
// ABCDE
#include <stdio.h>
int main() {
  int n,m;
  scanf("%d %d",&n,&m);
  for(int i=1;i<=n;i++)
  {
    for(int k=1;k<=n-i;k++)
    {
      printf(" ");
    }
    for(int j=1;j<=i;j++)
    {
        char ch='A'+j-1;
        
      printf("%c",ch);
    }
    
    printf("\n");
  }
  return 0;
}