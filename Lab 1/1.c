#include <stdio.h>
#include <stdlib.h>

int main() {
    int n, *arr;
    printf("Enter the value of n: ");
    scanf("%d", &n);

    arr = (int *)malloc(n * sizeof(int));
    printf("Enter the elements: ");
    for (int i = 0; i < n; i++) scanf("%d", arr + i);

    int min = *arr, max = *arr;
    for (int i = 1; i < n; i++) {
        if (*(arr + i) < min) min = *(arr + i);
        if (*(arr + i) > max) max = *(arr + i);
    }

    printf("Smallest: %d\nLargest: %d\n", min, max);
    free(arr);
    return 0;
}
