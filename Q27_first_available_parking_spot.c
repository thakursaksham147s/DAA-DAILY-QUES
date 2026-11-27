#include <stdio.h>

#define ROWS 3
#define COLS 4

/* 0 = empty, 1 = occupied.
   Scans row by row and parks in the first available spot. */

int parkCar(int parking[ROWS][COLS], int *foundRow, int *foundCol) {
    for (int r = 0; r < ROWS; r++) {
        for (int c = 0; c < COLS; c++) {
            if (parking[r][c] == 0) {
                parking[r][c] = 1;
                *foundRow = r;
                *foundCol = c;
                return 1;
            }
        }
    }
    return 0; /* Full parking lot. */
}

void displayParking(const int parking[ROWS][COLS]) {
    for (int r = 0; r < ROWS; r++) {
        for (int c = 0; c < COLS; c++)
            printf("%d ", parking[r][c]);
        printf("\n");
    }
}

int main(void) {
    int parking[ROWS][COLS] = {
        {1, 1, 0, 1},
        {1, 0, 0, 1},
        {0, 1, 1, 1}
    };
    int row, col;

    if (parkCar(parking, &row, &col))
        printf("Car parked at row %d, column %d (0-based).\n", row, col);
    else
        printf("Sorry, parking is full.\n");

    printf("Updated parking layout:\n");
    displayParking(parking);
    return 0;
}

/* Worst-case time: O(ROWS * COLS); extra space: O(1).
   A real multi-car system would also need synchronization to prevent two cars
   from claiming the same spot simultaneously. */
