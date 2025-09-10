// Pascal Triangle
//         1
//       1   1
//     1   2   1
//   1   3   3   1
#include <stdio.h>
int factorial(int x){
    int fact=1;
    for(int i=1;i<=x;i++){
        fact=fact*i;
    }return fact;  }
int combination(int n,int r){
    return factorial(n)/(factorial(r)*factorial(n-r));  }
int main() {
  int n;
  scanf("%d",&n);
  for(int i=0;i<n;i++){
    for(int k=0;k<n-1-i;k++){     printf(" ");   }
    for(int j=0;j<=i;j++){
        int nCr=combination(i,j);
        printf("%d ",nCr);
    }printf("\n");
  }
  return 0;
}