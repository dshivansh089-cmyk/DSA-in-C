#include <stdio.h>
#include <stdlib.h>

int main() {
    int n, a, b, *arr, count = 0;
    printf("Enter the value of n: ");
    scanf("%d", &n);

    arr = (int *)malloc(n * sizeof(int));
    printf("Enter the elements: ");
    for (int i = 0; i < n; i++) scanf("%d", arr + i);

    printf("Enter the value of a: ");
    scanf("%d", &a);
    printf("Enter the value of b: ");
    scanf("%d", &b);

    // Ensure range bounds are ordered
    if (a > b) { int temp = a; a = b; b = temp; }

    printf("The numbers are: ");
    for (int i = 0; i < n; i++) {
        if (*(arr + i) >= a && *(arr + i) <= b) {
            printf("%d ", *(arr + i));
            count++;
        }
    }
    printf("\nNumber of elements: %d\n", count);

    free(arr);
    return 0;
}
