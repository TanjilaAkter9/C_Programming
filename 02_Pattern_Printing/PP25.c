//    1
//   121
//  12321
// 1234321
#include <stdio.h>
int main() {
    int n;
    scanf("%d", &n);  

    for (int i = 1; i <= n; i++) {
        // Print spaces
        for (int k = 1; k <= n - i; k++) {
            printf(" ");
        }
        for (int j = 1; j <= i; j++) {
            printf("%d", j);
        }
        for (int j = i - 1; j >= 1; j--) {
            printf("%d", j);
        }

        printf("\n");
    }

    return 0;
}
