//Print if a num is prime or not using break statement
#include <stdio.h>
int main() {
    int n,isPrime=1;
    scanf("%d",&n);
    if(n<=1)
    {
        isPrime=0;
    }
    else {
        for(int i=2;i*i<=n;i++)
        {
            if(n%i==0)
            {
                isPrime=0;
                break;
            }
        }
    }
    if(isPrime)
    {
        printf("It's a prime num");
    }
    else printf("It's not a prime num");
  
  return 0;
}