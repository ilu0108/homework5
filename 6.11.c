#include <stdio.h>

int main(void) {
    int arr[10] = {9, 3, 5, 2, 8, 1, 4, 7, 6, 0};
    int n = 10;
    int i, j, temp;
    int swapped;   // 用來記錄本輪是否有交換

    for (i = 0; i < n - 1; i++) {

        swapped = 0;


        for (j = 0; j < n - 1 ; j++) {

            if (arr[j] > arr[j + 1]) {
                temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;

                swapped = 1; // 有發生交換
            }
        }
        
        if (swapped == 0) {
            break;
        }
    }

    printf("Sorted array: ");
    for (i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");

    return 0;
}
