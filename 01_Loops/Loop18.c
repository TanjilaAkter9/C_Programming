//Print the Fibonacci Number
#include <stdio.h>

int main() {
    int n, a = 0, b = 1, next;

    printf("Enter the number of terms: ");
    scanf("%d", &n);

    for(int i = 1; i <= n; i++) {
        printf("%d ", a);
        next = a + b;
        a = b;
        b = next;
    }

    return 0;
}
/*
 Print the n-th Fibonacci Number

#include <stdio.h>
int main() {
    int n, a = 0, b = 1, next;
    scanf("%d", &n);
    if(n == 1) {
        printf("Fibonacci number at position %d is %d\n", n, a);
    }
    else if(n == 2) {
        printf("Fibonacci number at position %d is %d\n", n, b);
    }
    else {
        for(int i = 3; i <= n; i++) {
            next = a + b;
            a = b;
            b = next;
        }
        printf("Fibonacci number at position %d is %d\n", n, b);
    }

    return 0;
}
*/