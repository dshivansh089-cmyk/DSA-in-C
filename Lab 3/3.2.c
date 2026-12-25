#include <stdio.h>

struct Element {
    int row;
    int column;
    int value;
};

int main() {
    struct Element a[100], b[100], c[200];
    
    printf("Enter sparse matrix-1 in 3-tuple format\n");
    scanf("%d %d %d", &a[0].row, &a[0].column, &a[0].value);
    for (int i = 1; i <= a[0].value; i++) {
        scanf("%d %d %d", &a[i].row, &a[i].column, &a[i].value);
    }

    printf("Enter sparse matrix-2 in 3-tuple format\n");
    scanf("%d %d %d", &b[0].row, &b[0].column, &b[0].value);
    for (int i = 1; i <= b[0].value; i++) {
        scanf("%d %d %d", &b[i].row, &b[i].column, &b[i].value);
    }

    if (a[0].row != b[0].row || a[0].column != b[0].column) {
        printf("Matrix dimensions do not match for addition.\n");
        return 1;
    }

    c[0].row = a[0].row;
    c[0].column = a[0].column;

    int i = 1, j = 1, k = 1;
    while (i <= a[0].value && j <= b[0].value) {
        if (a[i].row < b[j].row || (a[i].row == b[j].row && a[i].column < b[j].column)) {
            c[k++] = a[i++];
        } else if (b[j].row < a[i].row || (a[i].row == b[j].row && b[j].column < a[i].column)) {
            c[k++] = b[j++];
        } else {
            int sum = a[i].value + b[j].value;
            if (sum != 0) {
                c[k].row = a[i].row;
                c[k].column = a[i].column;
                c[k].value = sum;
                k++;
            }
            i++;
            j++;
        }
    }

    while (i <= a[0].value) c[k++] = a[i++];
    while (j <= b[0].value) c[k++] = b[j++];

    c[0].value = k - 1;

    printf("\nResultant Matrix in 3-tuple format\n");
    for (int idx = 0; idx <= c[0].value; idx++) {
        printf("%d %d %d\n", c[idx].row, c[idx].column, c[idx].value);
    }

    return 0;
}
