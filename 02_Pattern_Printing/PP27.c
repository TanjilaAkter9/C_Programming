// *******
// *** ***
// **   **
// *     *
#include <stdio.h>
int main() {
  int n;
  scanf("%d",&n);
  int numOFspace=1;
  int numOfstar=n;
  for(int i=1;i<=2*n+1;i++)  { printf("*");  } 
  printf("\n");
  for(int i=1;i<=n;i++){
    for(int k=1;k<=numOfstar;k++)   { printf("*"); }
    for(int j=1;j<=numOFspace;j++)  { printf(" ");  }
    for(int m=1;m<=numOfstar;m++)   { printf("*");  }  
    numOfstar--;
    numOFspace+=2;
    printf("\n");
  }
  return 0;
}
