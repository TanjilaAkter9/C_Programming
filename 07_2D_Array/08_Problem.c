#include <stdio.h>
#include <limits.h>

int main() {
    int row, col;
    printf("Enter row and col: ");
    scanf("%d %d", &row, &col);

    int arr[row][col];
    printf("Enter the elements of the matrix:\n");
    for (int i = 0; i < row; i++) {
        for (int j = 0; j < col; j++) {
            scanf("%d", &arr[i][j]);
        }
    }

    int maxSum = INT_MIN;
    int maxRow = -1;

    for (int i = 0; i < row; i++) {
        int rowSum = 0;
        for (int j = 0; j < col; j++) {
            rowSum += arr[i][j];
        }

        if (rowSum > maxSum) {
            maxSum = rowSum;
            maxRow = i;
        }
    }

    printf("Row %d has the maximum sum = %d\n", maxRow, maxSum);

    return 0;
}
