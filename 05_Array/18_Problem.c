//Find the second largest element in the given array
#include <stdio.h>
#include <limits.h>
int main() {
  int n[5] = {1, 2, 5, 6, 4};
  int max = INT_MIN;
  int secondmax = INT_MIN;

  for (int i = 0; i < 5; i++) {
    if (n[i] > max) {
      secondmax = max;
      max = n[i];
    } else if (n[i] > secondmax && n[i] != max) {
      secondmax = n[i];
    }
  }
  printf("Max: %d\n", max);
  printf("Second Max: %d\n", secondmax);

  return 0;
}