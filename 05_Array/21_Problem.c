//If an array containts n elements,check if the given array is a palindrome or not
#include <stdio.h>
void palindrome(int a[],int size){ 
    int i=0;
    int j=size-1;
    int isPalindrome=1;
    //In C: int flag = 1; // 1 = true, 0 = false
    //In C++: bool flag = true; //(true and false) Uses built-in bool type
    while (i<j)  {
        if(a[i]!=a[j])  {
            isPalindrome=0;
            break;
        }
         i++;
         j--;
    }
    if(isPalindrome) printf("The array is a palindrome");
    else printf("Not palindrome");  
}
int main() {
  int a[5]={1,2,3,2,1};
  palindrome(a,5);
  return 0;
}