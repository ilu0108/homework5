#include <stdio.h>

int recursiveMaximum(int a[], int size)
{
    if (size == 1)
        return a[0];

    int max_rest = recursiveMaximum(a, size - 1);

    if (a[size - 1] > max_rest)
        return a[size - 1];
    else
        return max_rest;
}

int main(void)
{
    int a[] = {3, 15, 7, 22, 10, 8};
    int size = sizeof(a) / sizeof(a[0]);

    printf("最大值 = %d\n", recursiveMaximum(a, size));

    return 0;
}
