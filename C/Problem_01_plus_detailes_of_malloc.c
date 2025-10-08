// //Hackerrank C problem: Array reversal
#include <stdio.h>
#include<stdlib.h>
int main() {
    int num,*arr,i,j;
    scanf("%d",&num);

    arr=(int*)malloc(num*sizeof(int));
    //If num is 5,then num*sizeof(int)=5*4=20

    for(int i=0;i<num;i++)
    {
        scanf("%d",arr+i);
        /*
        Suppose arr=1000(addres)
        Then
        arr[0]=1000
        arr[1]=1004
        arr[2]=1008
        arr[3]=1012
        arr[4]=1016
        
        */
    }

    for(i=0,j=num-1; i<j; i++,j--)
    {
        int temp=arr[i];
        arr[i]=arr[j];
        arr[j]=temp;
    }
    for(int i=0;i<num;i++)
    {
        printf("%d ",arr[i]);
    }

    free(arr); //Release the dynamically allocated memory to system
    //While using malloc,it is better to use free() for preventing memory leaks
  
  return 0;
}