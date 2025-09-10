#include <stdio.h>
int main() {
  int n[5]={4,1,3,5,2};
  int max=n[0];
  for(int i=0;i<=4;i++)
  {
    if(max<n[i])
    {
        max=n[i];
    }
    
  }
  printf("%d",max);
  return 0;
}