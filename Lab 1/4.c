#include <stdio.h>
#include <stdlib.h>

int main() {
    int n, target, *arr, index = -1;
    printf("Enter the value of n: ");
    scanf("%d", &n);

    arr = (int *)malloc(n * sizeof(int));
    printf("Enter the elements: ");
    for (int i = 0; i < n; i++) scanf("%d", arr + i);

    printf("Enter the element to be search: ");
    scanf("%d", &target);

    for (int i = 0; i < n; i++) {
        if (*(arr + i) == target) {
            index = i;
            break;
        }
    }

    if (index != -1)
        printf("The element %d exists at the index: %d\n", target, index);
    else
        printf("The element %d does not exist in the array.\n", target);

    free(arr);
    return 0;
}
