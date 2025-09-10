//Find the total number of pairs int the array whose sum is equal to the given value x
#include <stdio.h>
int main() {
    int n[9] = {1,2,3,4,5,6,7,8,9};
    int x = 9;
    int count = 0;

    for(int i = 0; i < 9; i++) {
        for(int j = i + 1; j < 9; j++) {
            if(n[i] + n[j] == x) {
                count++;
              
            }
        }
    }

    printf("%d", count);
    return 0;
}
