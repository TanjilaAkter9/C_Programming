//Find the difference between the sum of elements at a even indices to 
//the sum of elements at odd indices
#include <stdio.h>
int main() {
  int n[4]={1,2,3,4};
  int count1=0;
  int count2=0;
  for(int i=0;i<4;i++)
  {
    if(i%2!=0){
      count1=count1+n[i];
    }
    else count2=count2+n[i];
  }
  for(int i=0;i<4;i++)
  {
    if(count1>count2) printf("%d",count1-count2);
    else printf("%d ",count2-count1);
  }

  return 0;
}