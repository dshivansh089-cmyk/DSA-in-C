#include <stdio.h>
#include <stdlib.h>

int** allocateMatrix(int r, int c) {
    int **mat = (int**)malloc(r * sizeof(int*));
    for (int i = 0; i < r; i++) {
        mat[i] = (int*)malloc(c * sizeof(int));
    }
    return mat;
}

void freeMatrix(int **mat, int r) {
    for (int i = 0; i < r; i++) {
        free(mat[i]);
    }
    free(mat);
}

int main() {
    int r1 = 2, c1 = 3, r2 = 3, c2 = 2;

    if (c1 != r2) {
        printf("Matrix multiplication not possible.\n");
        return 0;
    }

    int **A = allocateMatrix(r1, c1);
    int **B = allocateMatrix(r2, c2);
    int **C = allocateMatrix(r1, c2);

    int valA = 1, valB = 1;
    for (int i = 0; i < r1; i++)
        for (int j = 0; j < c1; j++)
            A[i][j] = valA++;

    for (int i = 0; i < r2; i++)
        for (int j = 0; j < c2; j++)
            B[i][j] = valB++;

    for (int i = 0; i < r1; i++) {
        for (int j = 0; j < c2; j++) {
            C[i][j] = 0;
            for (int k = 0; k < c1; k++) {
                C[i][j] += A[i][k] * B[k][j];
            }
        }
    }

    printf("Resultant Matrix:\n");
    for (int i = 0; i < r1; i++) {
        for (int j = 0; j < c2; j++) {
            printf("%d ", C[i][j]);
        }
        printf("\n");
    }

    freeMatrix(A, r1);
    freeMatrix(B, r2);
    freeMatrix(C, r1);

    return 0;
}
