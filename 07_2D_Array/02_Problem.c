//Wrtie a program to store roll number and marks obtained by 4 students side by side in a matrix
#include <stdio.h>
int main() {
  int row,col;
  printf("Enter row and col: ");
  scanf("%d %d",&row,&col);
  int arr[row][col];
  for(int i=0;i<row;i++)
  {
    for(int j=0;j<col;j++)
    {
        scanf("%d",&arr[i][j]);
    }
  }
  printf("\n");
  printf("Roll Marks");
  printf("\n");
  for(int i=0;i<row;i++)
  {
    for(int j=0;j<col;j++)
    {
        
        printf("%d ",arr[i][j]);
       
    }
  printf("\n");

  }
  return 0;
}