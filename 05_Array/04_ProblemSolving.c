//Given an array of marks of students,if the marks of any student is less than 35,
// print its roll number(roll number here refers to the index of the array)
#include <stdio.h>
int main() {
  int marks[6]={12,15,44,53,33,34};
  for(int i=0;i<=5;i++)
  {
    if(marks[i]<35) printf("%d ",i);
    
  }
  return 0;
}