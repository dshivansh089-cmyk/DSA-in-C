#include <stdio.h>
#include <stdlib.h>

int main() {
    int n, *arr;
    printf("Enter the value of n: ");
    scanf("%d", &n);

    arr = (int *)malloc(n * sizeof(int));
    printf("Enter the elements: ");
    for (int i = 0; i < n; i++) scanf("%d", arr + i);

    // In-place reversal using pointers
    for (int i = 0, j = n - 1; i < j; i++, j--) {
        int temp = *(arr + i);
        *(arr + i) = *(arr + j);
        *(arr + j) = temp;
    }

    printf("Reverse content: ");
    for (int i = 0; i < n; i++) printf("%d ", *(arr + i));
    printf("\n");

    free(arr);
    return 0;
}
