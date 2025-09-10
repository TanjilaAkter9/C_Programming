//Rotate the given array 'A' by k steps,where k is non-negative
//Note: k can be greater than n,where n is the size of the array
#include <stdio.h>
// Reverse array a[] into b[]
void reverse(int a[], int b[], int size) {
    for (int i = 0; i < size; i++) {
        b[i] = a[size - 1 - i];  // Just copy from end of a to start of b
    }
}

int main() {
    int a[5] = {1, 2, 3, 4, 5};
    int b[5];  // empty array to store reversed

    reverse(a, b, 5);  // Call function

    for (int i = 0; i < 5; i++) {
        printf("%d ", b[i]);  // Output: 5 4 3 2 1
    }

    return 0;
}
