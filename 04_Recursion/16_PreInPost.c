//To Hard . Need to understand
#include <stdio.h>
void preInpost(int n)
{
  if(n==0) return;
  printf("Pre: %d\n",n);
  preInpost(n-1);
  printf("In: %d\n",n);
  preInpost(n-1);
  printf("Post: %d\n",n);
}
int main() {
  int n;
  scanf("%d",&n);
  preInpost(n);
  return 0;
}