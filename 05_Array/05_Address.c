//Address of Array Element
#include <stdio.h>
int main() {
    int arr[4]={1,2,3,4} ;
    for(int i=0;i<=3;i++)
    {
        printf("%p\n",&arr[i]);
    }

  return 0;
}
//Output
// 0061FF0C
// 0061FF10
// 0061FF14
// 0061FF18
//They follow a patter at the end




//Memory Allocation
//Every int is 4 byte
//int arr[3]="{1,2,3}";
//Here 1,2,3 all them are 4 byte