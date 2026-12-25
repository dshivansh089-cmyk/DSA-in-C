#include <stdio.h>

int linearSearch(int a[], int n, int key, int i)
{
    if(i == n)
        return -1;

    if(a[i] == key)
        return i;

    return linearSearch(a, n, key, i + 1);
}

int binarySearch(int a[], int low, int high, int key)
{
    if(low > high)
        return -1;

    int mid = (low + high) / 2;

    if(a[mid] == key)
        return mid;

    if(key < a[mid])
        return binarySearch(a, low, mid - 1, key);

    return binarySearch(a, mid + 1, high, key);
}

int main()
{
    int a[100], n, key, i, choice, result;

    printf("1. Linear Search\n");
    printf("2. Binary Search\n");
    printf("Enter your choice: ");
    scanf("%d", &choice);

    printf("Enter number of elements: ");
    scanf("%d", &n);

    printf("Enter array elements: ");
    for(i = 0; i < n; i++)
        scanf("%d", &a[i]);

    printf("Enter element to search: ");
    scanf("%d", &key);

    if(choice == 1)
        result = linearSearch(a, n, key, 0);
    else if(choice == 2)
        result = binarySearch(a, 0, n - 1, key);
    else
    {
        printf("Invalid choice\n");
        return 0;
    }

    if(result == -1)
        printf("Element not found\n");
    else
        printf("Element found at position %d\n", result + 1);

    return 0;
}
