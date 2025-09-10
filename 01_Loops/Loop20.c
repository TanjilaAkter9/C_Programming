//Print the equivalent ASCII value of a character
#include <stdio.h>
int main() {
    int n=97;
    char ch='a';
    printf("%d\n",ch);
    printf("%c\n",n);
    
    char ab=(char)n;
    printf("%c\n",ab);
    
    int cd=(int)ch;
    printf("%d\n",cd);
  
  return 0;
}