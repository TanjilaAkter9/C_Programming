//This code shows how calling a function works
#include <stdio.h>
void prague(){
    printf("Howdy\n");
    return;
}
void australia(){
    printf("HI\n");
    prague();
    return;
}
void bangladesh(){
    printf("Hello\n");
    australia();
    return;
}
int main() {
    bangladesh();
  
  return 0;
}