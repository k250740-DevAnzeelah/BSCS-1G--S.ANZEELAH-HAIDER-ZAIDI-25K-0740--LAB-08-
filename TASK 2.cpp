#include <stdio.h>

int main() {
    int i, j;
    int arr[3][4] = {
        {12,34,56},
        {72,4,6},
        {90,67,12}
    };

    int max = arr[0][0];
    int maxRow = 0, maxCol = 0;

    // Print array and find max
    for (i = 0; i < 3; i++) {
        for (j = 0; j < 4; j++) {
            printf("%d ", arr[i][j]);
            if (arr[i][j] > max) {
                max = arr[i][j];
                maxRow = i;
                maxCol = j;
            }
        }
        printf("\n");
    }

    printf("\nHighest value = %d\n", max);
    printf("Position = Row %d, Column %d\n", maxRow, maxCol);

    return 0;
}
