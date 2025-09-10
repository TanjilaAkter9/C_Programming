// 1234567
// 123 567
// 12   67
#include <stdio.h>
int main() {  int n;
  scanf("%d",&n);
  int numOfstar=n;
  int numOFspace=1;
  for(int i=1;i<=2*n+1;i++)  { printf("%d",i); }
  printf("\n");
  for(int i=1;i<=n;i++) {
  int a=1;
  for(int j=1;j<=numOfstar;j++) {  printf("%d",a);
  a++; }//Here j will print 3 times cause its limit is upto n.
          //It prints 123 
  for(int k=1;k<=numOFspace;k++) {  printf(" ");
  a++; }//Here,k will print one time which is a space.
  //Then a++ happens and a becomes 5,cause the space was actuall 4   
  for(int m=1;m<=numOfstar;m++) {   printf("%d",a);
  a++; }//In the previous loop,a was 5,now a will start from 5  //It prints 567 
  numOfstar--;
  numOFspace+=2;
  printf("\n");
  }
  return 0;
}