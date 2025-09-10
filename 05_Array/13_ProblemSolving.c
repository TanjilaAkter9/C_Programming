//Given an array of integers,change the value of all odd indexed elements to its second multiple and increment all even indexed value by 10

#include <stdio.h>
int main() {
    int n[8] = {1, 2, 3, 4, 5, 6, 7, 8};

    for(int i = 0; i < 8; i++) {
        if(i % 2 != 0) {
            n[i] = n[i] * 2;     // odd index → multiply by 2
        } else {
            n[i] = n[i] + 10;    // even index → add 10
        }
    }

    for(int i = 0; i < 8; i++) {
        printf("%d ", n[i]);
    }

    return 0;
}
