#include <stdio.h>

int main() {
    int rows = 5, cols = 5;
    char seat[5][5];
    int students = 0, empty = 0;

    // Fill the seating chart using a single loop instead of nested conditions
    for (int i = 0; i < rows * cols; i++) {
        int r = i / cols;
        int c = i % cols;

        if ((r + c) % 2 == 0) {
            seat[r][c] = 'x';
            students++;
        } else {
            seat[r][c] = 'o';
            empty++;
        }
    }

    printf("Classroom Seating Chart:\n");
    printf("========================\n");
    printf("(x = Student, o = Empty)\n\n");

    for (int i = 0; i < rows; i++) {
        printf("Row %d ", i + 1);
        for (int j = 0; j < cols; j++) {
            printf("%c ", seat[i][j]);
        }
        printf("\n");
    }

    printf("\nSummary:\n");
    printf("Students seated: %d\n", students);
    printf("Empty desks: %d\n", empty);
    printf("Total desks: %d\n", rows * cols);

    return 0;
}
