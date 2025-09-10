//Writ a program to copy the content of a array to another one in reverse order
//Using function
#include <stdio.h>
void reverse(int a[], int size) {
    int i = 0;
    int j = size - 1;
    while (i < j) {
        int temp = a[i];
        a[i] = a[j];
        a[j] = temp;
        i++;
        j--;
    }
    return;
}
int main() {
    int a[5] = {1, 2, 3, 4, 5};
    reverse(a, 5);  // Pass the array and its size
    // Print the reversed array
    for (int i = 0; i < 5; i++) {
        printf("%d ", a[i]);
    }

    return 0;
}
