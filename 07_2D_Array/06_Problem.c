//Find the sum of a given matrix of n*m
#include <stdio.h>
int main() {
  int row,col;
  printf("Enter row and col:");
  scanf("%d %d",&row,&col);
  int arr[row][col];
  int sum=0;
  printf("Enter the element of the matrix:\n");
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
      sum=sum+arr[i][j];
    }
  }
  printf("Sum of the element of the matrices:%d",sum);
  return 0;
}