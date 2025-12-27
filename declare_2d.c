#include <stdio.h>
#include <stdlib.h>

int main() {
    int **arr;
    int rows = 2, cols = 2;
    int i, j;

    // Allocate memory for rows
    arr = (int **)malloc(rows * sizeof(int *));

    // Allocate memory for columns
    for (i = 0; i < rows; i++) {
        arr[i] = (int *)malloc(cols * sizeof(int));
    }

    printf("Enter elements:\n");
    for (i = 0; i < rows; i++) {
        for (j = 0; j < cols; j++) {
            scanf("%d", &arr[i][j]);
        }
    }

    printf("2D Array elements:\n");
    for (i = 0; i < rows; i++) {
        for (j = 0; j < cols; j++) {
            printf("%d ", arr[i][j]);
        }
        printf("\n");
 }

    // Free memory
    for (i = 0; i < rows; i++) {
        free(arr[i]);
    }
    free(arr);

    return 0;
}
