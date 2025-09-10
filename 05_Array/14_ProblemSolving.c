//Count the number of elements in a given array greater than a given number x
#include <stdio.h>
int main() {
  int arr[5]={1,2,3,4,5};
  int x=2;
  int count=0;
  for(int i=0;i<5;i++)
  {
    if(arr[i]>x)
    {
      count++;
    }

  }
  printf("%d ",count);
  return 0;
}
