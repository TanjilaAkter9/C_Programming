//Reverse Some Element using function
#include <stdio.h>
void ReverseSomeElement(int n[],int a,int b)
{
  for(int i=a,j=b;i<j;i++,j--)
  {
    int temp=n[i];
    n[i]=n[j];
    n[j]=temp;

  }
}
int main() {
  int n[7]={1,2,3,4,5,6,7};
  ReverseSomeElement(n,1,4);
  //Here 1,4 is the index num
  for(int i=0;i<7;i++)
  {
    printf("%d ",n[i]);
  }
  return 0;
}