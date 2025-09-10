// 1
// A B
// 1 2 3
// A B C D
#include <stdio.h>
int main() {
  int n,m;
  scanf("%d %d",&n,&m);
  for(int i=1;i<=n;i++){
    int a=1;
    for(int j=1;j<=i;j++){
        if(i%2!=0) {
             printf("%d ",j);
        }else{
            int d=a+64;
        printf("%c ",d);
        a++;
        }
      }printf("\n");
    }
  return 0;
}