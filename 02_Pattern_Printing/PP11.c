// Print this 
//A
//A B
//A B C
//A B C D
#include <stdio.h>
int main() {
  int n,m;
  scanf("%d %d",&n,&m);
  for(int i=1;i<=n;i++)
  {
        int a=1;
    for(int j=1;j<=i;j++)
    {
        int d=a+64;
        printf("%c ",d);
        a++;

    }
    
    printf("\n");
    
  }
  return 0;
}