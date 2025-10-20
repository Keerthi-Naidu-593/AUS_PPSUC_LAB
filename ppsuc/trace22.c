#include <stdio.h>

int main() {
    int matrix[3][3];
    int trace = 0;
int i,j;
    // Input elements in the matrix
    printf("Enter the elements of the 3x3 matrix:\n");
    for ( i = 0; i < 3; i++) {
        for (j = 0; j < 3; j++) {
            scanf("%d", &matrix[i][j]);
        }
    }

    // Calculate the trace
    for (i = 0; i < 3; i++) {
        trace += matrix[i][i];
    }

    // Print the trace
    printf("The trace of the matrix is: %d\n", trace);

    return 0;
}
