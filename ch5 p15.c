#include <stdio.h>
#define SIZE 10

// 函式定義 (Function Definition): swap
// 使用傳址呼叫 (call by address)，接收兩個整數指標
void swap(int *element1Ptr, int *element2Ptr)
{
    // 儲存 element1Ptr 指向的值
    int hold = *element1Ptr;

    // 將 element2Ptr 指向的值 賦值給 element1Ptr 指向的位置
    *element1Ptr = *element2Ptr;

    // 將暫存的值 賦值給 element2Ptr 指向的位置
    *element2Ptr = hold;
}

// 函式定義 (Function Definition): bubbleSort
// 接收一個常數整數指標 (陣列) 和常數整數 (大小)
void bubbleSort(int *const array, const int size)
{
    int pass; // 掃描次數
    int j;    // 陣列索引

    // 氣泡排序循環
    for (pass = 0; pass < size - 1; pass++)
    {
        // 內層循環，執行比較和交換
        for (j = 0; j < size - 1 - pass; j++)
        {
            // 如果當前元素大於下一個元素，則交換它們
            if (array[j] > array[j+1])
            {
                // 函式呼叫 (Function Call): swap(&array[j], &array[j+1])
                // 傳遞 array[j] 和 array[j+1] 的位址
                swap(&array[j], &array[j+1]);
            }
        }
    }
}

// 主函式 (main)
int main(void)
{
    // 初始化一個大小為 SIZE 的整數陣列
    int a[SIZE] = {2, 6, 4, 8, 10, 12, 89, 68, 45, 37};
    int i;

    // 1. 輸出原始資料
    printf("Data items in original order\n");
    for (i = 0; i < SIZE; i++)
    {
        printf("%4d", a[i]);
    }
    printf("\n");

    // 2. 執行氣泡排序
    bubbleSort(a, SIZE);

    // 3. 輸出排序後的資料
    printf("\nData items in ascending order\n");
    for (i = 0; i < SIZE; i++)
    {
        printf("%4d", a[i]);
    }
    printf("\n");

    // 暫停程式 (Windows 環境下使用)
    // system("pause");
    
    return 0;
}
