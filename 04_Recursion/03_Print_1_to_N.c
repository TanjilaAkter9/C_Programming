//Method 1
#include <stdio.h>
void num(int a, int b) {
    if (a == 0) return; //Here return means end the function
    printf("%d\n", a);
    if (a == b) return;
    num(a + 1, b);
}
int main() {
    int n, m;
    scanf("%d %d", &n, &m);
    num(n, m);

    return 0;
}


//Method 2 (Paramitised)
// #include <stdio.h>
// void increasing(int x,int n)
// {
//   if(x>n) return;
//   printf("%d\n",x);
//   increasing(x+1,n);
// }
// int main() {
//   int n;
//   scanf("%d",&n);
//   increasing(1,n);

//   return 0;
// }