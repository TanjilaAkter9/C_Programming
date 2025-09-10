#include <stdio.h>
void fun()
{
    printf("Hello");
    return;
}
int main() {
    void fun();
    //Function prototype,if we use it,the other function 
    //doesnt need to maintain order
    fun();
  
  return 0;
}