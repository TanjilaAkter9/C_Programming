#include <stdio.h>
int main() {
    //1
    //Taking input
  int arr[2][2];
  for(int i=0;i<2;i++)
  {
    for(int j=0;j<2;j++)
    {
        scanf("%d",&arr[i][j]);
    }
  }
  for(int i=0;i<2;i++)
  {
    for(int j=0;j<2;j++)
    {
        printf("%d ",arr[i][j]);
    }
    printf("\n");
  }


  //2
//   int arr[2][2]={{1,2},{3,4}};
//   for(int i=0;i<2;i++)
//   {
//     for(int j=0;j<2;j++)
//     {
//         printf("%d ",arr[i][j]);
//     }
//     printf("\n");
//   }



  return 0;
}