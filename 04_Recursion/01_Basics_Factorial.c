//Recurtion- a function calling itself
#include <stdio.h>
int factorial(int n)
{
  if(n==1 || n==0) return 1;//Base case
  return n*factorial(n-1);
}
int main() {
  int n;
  scanf("%d",&n);
  int fact=factorial(n);
  printf("%d",fact);
  return 0;
}
/*
Behind the scene of this code

Let n=4;
int fact=factorial(n);
Here return 4*factorial(4-1); 
            =4*3!
             ↓
We called the ans of 3!
Again return 3*factorial(3-1);            
             =3*2!
We called the ans of 2!
Again return 2*factorial(2-1);            
             =2*1!
We called the ans of 1!
Again return 1*factorial(1-1);            
             =1*0!
We called the ans of 0!
Again return 0*factorial(0-1);            
             =0*-1!
But compiler doesnt know the value of 0!  So the function will start a infinity loop
Thats why we use the base case.          

After this,we go reverse,
When n=1,we return 1
When n=2,we return 1*2
When n=3,we return 1*2*3
When n=4,we return 1*2*3*4
Then the functon returns the ans of n=24 to the main function














*/