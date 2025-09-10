//Print the max and min element of a 2D array
//Also the index of max and min
#include <stdio.h>
#include<limits.h>
int main() {
  int row,col;
  printf("Enter row and col:");
  scanf("%d %d",&row,&col);
  int arr[row][col];
  printf("Enter the element of the matrix:\n");

  int max=INT_MIN;
  int min=INT_MAX;

  int maxIndex1;
  int maxIndex2;

  int minIndex1;
  int minIndex2;

  for(int i=0;i<row;i++)
  {
    for(int j=0;j<col;j++)
    {
      scanf("%d",&arr[i][j]);
    }
  }
  for(int i=0;i<row;i++)
  {
    for(int j=0;j<col;j++)
    {
      if(max<arr[i][j]) 
      {
        max=arr[i][j];
        maxIndex1=i;
        maxIndex2=j;
      }
      if(min>arr[i][j])
      {
        min=arr[i][j];
        minIndex1=i;
        minIndex2=j;
      }
      
    }
  }
  printf("Max:%d Index:(%d,%d)\n",max,maxIndex1,maxIndex2);
  printf("Min:%d Index:(%d,%d)\n",min,minIndex1,minIndex2);
  
  return 0;
}