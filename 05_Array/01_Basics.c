#include <stdio.h>
int main() {
  //1
  int arr[50]={1,2,3,4,5};
  printf("%d\n",arr[1]);
  //2
   arr[1]=49;
  printf("%d\n",arr[1]);
  //3
  int ar1[2];
  ar1[0]=1;
  ar1[1]=2;
  ar1[2]=3;
  printf("%d\n",ar1[2]);

  float a[3]={1.2,1.4,2.5};
  printf("%0.2f\n",a[1]);

  char array[5]={'a','b'};
  printf("%c\n",array[1]);
  return 0;
}