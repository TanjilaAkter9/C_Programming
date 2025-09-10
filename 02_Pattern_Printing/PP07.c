// Print this pattern
// 1 2 3 4
// 1 2 3
// 1 2
// 1
#include <stdio.h>
int main() {
  int n,m;
  scanf("%d %d",&n,&m);
  for(int i=1;i<=n;i++)
  {
    for(int j=1;j<=n+1-i;j++)
    {
        printf("%d ",j);
    }
    printf("\n");
    
  }
  return 0;
}
//Another approach
// #include <stdio.h>
// int main() {
//   int n,m;
//   scanf("%d %d",&n,&m);
//    int a=n;
//   for(int i=1;i<=n;i++)
//   {
//     for(int j=1;j<=a;j++)
//     {
//         printf("%d ",j);
//     }
//     a--;
//     printf("\n");
//     
    
//   }
//   return 0;
// }