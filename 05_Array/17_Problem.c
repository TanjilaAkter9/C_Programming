//Count the number of triplets whose sum is equal to the given value x
#include <stdio.h>
int main() {
  int n[9]={1,2,3,4,5,6,7,8,9};
  int x=9;
  int count=0;
  for(int i=0;i<7;i++)
  {
    for(int j=1+i;j<8;j++)
    {
      for(int k=j+1;k<9;k++)
      {
        if(n[i]+n[j]+n[k]==x)
         {
          count++;
          printf("(%d,%d,%d)\n",n[i],n[j],n[k]);
        }
      }
    }
  }
  printf("%d",count);
  return 0;
}