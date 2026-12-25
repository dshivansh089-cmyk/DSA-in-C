#include <stdio.h>

struct Element {
    int row;
    int column;
    int value;
};

int main() {
    int rows, columns, nonzero;
    
    printf("Enter sparse matrix in 3-tuple format\n");
    if (scanf("%d %d %d", &rows, &columns, &nonzero) != 3) return 1;
    
    struct Element a[100], b[100];
    a[0].row = rows;
    a[0].column = columns;
    a[0].value = nonzero;

    for (int i = 1; i <= nonzero; i++) {
        scanf("%d %d %d", &a[i].row, &a[i].column, &a[i].value);
    }
    b[0].row = columns;
    b[0].column = rows;
    b[0].value = nonzero;

    int current_b = 1;
    if (nonzero > 0) {
        for (int c = 0; c < columns; c++) {
            for (int i = 1; i <= nonzero; i++) {
                if (a[i].column == c) {
                    b[current_b].row = a[i].column;
                    b[current_b].column = a[i].row;
                    b[current_b].value = a[i].value;
                    current_b++;
                }
            }
        }
    }

    printf("\nTranspose of sparse matrix:\n");
    printf("R C Element\n");
    for (int i = 0; i <= nonzero; i++) {
        printf("%d %d %d\n", b[i].row, b[i].column, b[i].value);
    }

    return 0;
}
