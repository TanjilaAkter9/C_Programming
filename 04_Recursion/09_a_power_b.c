#include <stdio.h>
int power(int a,int b)
{
  if(b==0) return 1;
 
  return a*power(a,b-1);

}
int main() {
  int a,b;
  scanf("%d %d",&a,&b);
  int multiple=power(a,b);
  printf("%d",multiple);
  
  return 0;
}
/* Behind the scene

Step-by-step chain:
power(3, 4)
→ 3 * power(3, 3)

power(3, 3)
→ 3 * power(3, 2)

power(3, 2)
→ 3 * power(3, 1)

power(3, 1)
→ 3 * power(3, 0)

power(3, 0)
→ base case, returns 1

📊 Now evaluate bottom-up:
Function Call	What it returns
power(3, 0)	      = 1
power(3, 1)	3 * 1 = 3
power(3, 2)	3 * 3 = 9
power(3, 3)	3 * 9 = 27
power(3, 4)	3 * 27 = 81

*/