//   Staircase Problem Statement:
// You are climbing a staircase that has n steps.
// You can climb either 1 step or 2 steps at a time.
// Your task is to calculate how many distinct ways you can climb to the top of the staircase.
#include <stdio.h>
int stair(int n)
{
    if(n==1 || n==2) return n;
    return stair(n-1)+stair(n-2);
}
int main() {
  int n;
  scanf("%d",&n);
  printf("%d",stair(n));
  return 0;
}