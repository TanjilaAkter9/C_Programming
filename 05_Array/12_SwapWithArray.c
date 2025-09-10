#include <stdio.h>
void fun(int x[])
{
  int temp=x[0];
  x[0]=x[1];
  x[1]=temp;
  return;
}
int main() {
  int arr[2]={1,2};
  fun(arr);
  printf("%d %d",arr[0],arr[1]);
  
  
  return 0;
}
//In C, the name of the array (e.g., n) represents the address of the first element of the array
//So, the addresses of consecutive elements in an int array will differ by 4 bytes.