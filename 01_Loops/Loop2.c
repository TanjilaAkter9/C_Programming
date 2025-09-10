//Print this Arithmetic Progression '1,3,5,7...' up to n terms
#include <stdio.h>
int main() {
  int n;
  printf("Enter a num ");
  scanf("%d",&n);
  for(int i=0;i<n;i++)
  {
    printf("%d ",2*i+1);
    //Explanation: i=1,3,5,7..
    //In this series the 2 is the difference of each num.
    //And 1 is added because when a multipy a odd num with 2,then it becomes an even num.

  }
  return 0;
}