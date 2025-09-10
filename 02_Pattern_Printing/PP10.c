// Print this 
// A B C D
// A B C D
// A B C D
// A B C D

//Aproach 1

#include <stdio.h>
int main() {
  int n,m;
  scanf("%d %d",&n,&m);
  for(int i=1;i<=n;i++)
  {
    //   int a=1;
    for(int j=65;j<=m;j++)
    {
        printf("%c ",j);

    }
    
    printf("\n");
    
  }
  return 0;
}

// Approach 2 ,extra two variable
// #include <stdio.h>
// int main() {
//   int n,m;
//   scanf("%d %d",&n,&m);
//   for(int i=1;i<=n;i++)
//   {
//        int a=1;
//     for(int j=1;j<=m;j++)
//     {
//         int d=a+64;
//         printf("%c ",d);
//         a++;

//     }
    
//     printf("\n");
    
//   }
//   return 0;
// }

// Approach 3, (char) 
// #include <stdio.h>
// int main() {
//   int n,m;
//   scanf("%d %d",&n,&m);
//   for(int i=1;i<=n;i++)
//   {
//       int a=1;
//     for(int j=1;j<=m;j++)
//     {
//         int d=a+64;
//         char ch=(char)d;
//         printf("%c ",ch);
//         a++;

//     }
    
//     printf("\n");
    
//   }
//   return 0;
// }


// Approach 4 ,one input
// #include <stdio.h>
// int main() {
//   int n;
//   scanf("%d",&n);
//   for(int i=1;i<=n;i++)
//   {
//       int a=1;
//     for(int j=1;j<=n;j++)
//     {
//         int d=a+64;
//         printf("%c ",d);
//         a++;

//     }
    
//     printf("\n");
    
//   }
//   return 0;
// }