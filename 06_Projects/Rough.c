#include <stdio.h>

int main() {
    int n, i;
    float number, sum = 0;

    printf("How many numbers do you want to add? ");
    scanf("%d", &n);

    for(i = 1; i <= n; i++) {
        printf("Enter number %d: ", i);
        scanf("%f", &number);
        sum += number;
    }
    printf("The total sum is: %.2f\n", sum);

    return 0;
}
