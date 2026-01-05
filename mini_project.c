#include <stdio.h>

void inputGrid(int grid[10][10], int rows, int cols) {
    for(int i=0;i<rows;i++) {
        for(int j=0;j<cols;j++) {
            printf("Cell [%d][%d]: ", i, j);
            scanf("%d", &grid[i][j]);
        }
    }
}

void displayGrid(int grid[10][10], int rows, int cols) {
    printf("\nGrid:\n");
    for(int i=0;i<rows;i++) {
        for(int j=0;j<cols;j++) {
            printf("%d ", grid[i][j]);
        }
        printf("\n");
    }
}

void detectDanger(int grid[10][10], int rows, int cols) {
    printf("\nDanger Zones:\n");
    int found = 0;
    for(int i=0;i<rows;i++) {
        for(int j=0;j<cols;j++) {
            if(grid[i][j] == 1) {
                printf("Danger at (%d, %d)\n", i, j);
                found = 1;
            }
        }
    }
    if(!found) {
        printf("No danger zones detected.\n");
    }
}

int main() {
    int grid[10][10], rows, cols;

    printf("Enter rows: ");
    scanf("%d", &rows);
    printf("Enter columns: ");
    scanf("%d", &cols);

    inputGrid(grid, rows, cols);
    displayGrid(grid, rows, cols);
    detectDanger(grid, rows, cols);

    return 0;
}
