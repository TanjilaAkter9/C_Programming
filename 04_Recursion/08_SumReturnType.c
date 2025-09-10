// Sum of numbers using return type
//Method 1
#include <stdio.h>

int sum(int n, int s) {
    if(n == 0) return s;
    return sum(n - 1, n + s);
}

int main() {
    int n;
    scanf("%d", &n);
    int result = sum(n, 0);
    printf("%d", result);
    return 0;
}
//Method 2
#include <stdio.h>

void sum(int n, int s) {
    if(n == 0) {
        printf("%d", s);
        return;
    }
    sum(n - 1, n + s);
}

int main() {
    int n;
    scanf("%d", &n);
    sum(n, 0);
    return 0;
}
