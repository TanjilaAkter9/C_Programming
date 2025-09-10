#include <stdio.h>
#include<limits.h>
int main() {
  int n[5]={4,1,3,5,2};
  int max=INT_MIN;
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