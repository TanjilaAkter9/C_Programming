//    *
//   ***
//  *****
//   ***
//    *
#include <stdio.h>
int main() {
  int n;
  scanf("%d",&n);
  int numOFspace=n/2;
  int numOFstar=1;
  int middle=n/2+1;
  for(int i=1;i<=n;i++){
    for(int k=1;k<=numOFspace;k++) {  printf(" "); }
    for(int j=1;j<=numOFstar;j++)  {  printf("*"); }
    if(i<middle){
        numOFspace--;
        numOFstar+=2;}
    else {
        numOFspace++;
        numOFstar-=2;
    } printf("\n");
  }
  return 0;
}