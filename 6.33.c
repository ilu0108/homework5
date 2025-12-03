#include <stdio.h>

int binarySearch(int a[], int left, int right, int key)
{
    if (left > right)
        return -1;

    int mid = (left + right) / 2;

    if (a[mid] == key)
        return mid;
    else if (key < a[mid])
        return binarySearch(a, left, mid - 1, key);
    else
        return binarySearch(a, mid + 1, right, key);
}

int main(void)
{
    int a[] = {2, 5, 7, 12, 15, 18, 21, 30};
    int size = sizeof(a) / sizeof(a[0]);
    int key = 12;

    int result = binarySearch(a, 0, size - 1, key);

    if (result != -1)
        printf("Found %d at index %d\n", key, result);
    else
        printf("Not found\n");

    return 0;
}
