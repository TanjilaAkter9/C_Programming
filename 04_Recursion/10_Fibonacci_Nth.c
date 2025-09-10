#include <stdio.h>
int fibonacci(int n)
{
    if(n<=2) return 1;
    return fibo(n-1)+fibo(n-2);
}
int main() {
  int n;
  scanf("%d",&n);
  printf("%d",fibonacci(n));
  return 0;
}
/* Behind the scene
Input: 5
Function calls: fibonacci(5)
-> fibonacci(4) + fibonacci(3)
-> (fibonacci(3) + fibonacci(2)) + (fibonacci(2) + fibonacci(1))
-> ((fibonacci(2) + fibonacci(1)) + 1) + (1 + 1)
-> ((1 + 1) + 1) + 2
-> (2 + 1) + 2
-> 3 + 2
-> 5

Output: 5

*/