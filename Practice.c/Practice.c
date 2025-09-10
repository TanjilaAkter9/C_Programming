// Define a struct Car (brand, price). Create an array of cars and sort them by price.
#include <stdio.h>
#include<string.h>
typedef struct  Car
{
  char brand[50];
  int price;
}Car;
int main() {
  Car a[3];
  strcpy(a[0].brand,"Lamborgini");
  a[0].price=1000;
  strcpy(a[1].brand,"Toyota");
  a[1].price=500;
  strcpy(a[2].brand,"Ferrari");
  a[2].price=800;
  int numOfArray=sizeof(a)/sizeof(a[0]);
  int highestPrice=a[0].price;
  int highestIndex=0;
  for(int i=0;i<3;i++)
  {
    if(a[i].price>highestPrice)
    {
      highestPrice=a[i].price;
      highestIndex=i;
    }
  }
  printf("%s has the highest price:%d",a->brand,a->price);
  
  return 0;
}