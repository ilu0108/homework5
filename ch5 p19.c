#include <stdio.h>
#include <stdlib.h>

int main(void)
{
    // 初始化一個整數陣列 b
    int b[] = {10, 20, 30, 40};
    
    // 宣告一個整數指標 bPtr，並將其指向陣列 b 的開頭位址 (b)
    int *bPtr = b;
    
    int i;        // 用於陣列下標和指標下標的索引變數
    int offset;   // 用於指標/偏移量計算的變數

    // 1. 陣列下標表示法 (Array subscript notation)
    printf("Array b printed with:\\nArray subscript notation\\n");
    for (i = 0; i < 4; i++)
    {
        printf("b[%d] = %d\\n", i, b[i]);
    }

    // 2. 指標/偏移量表示法 (Pointer/offset notation) - 陣列名稱當作指標
    printf("\\nPointer/offset notation where\\n");
    printf("the pointer is the array name\\n");
    for (offset = 0; offset < 4; offset++)
    {
        // *(b + offset) 相當於 b[offset]
        printf("*(b + %d) = %d\\n", offset, *(b + offset));
    }
    
    // 3. 指標下標表示法 (Pointer subscript notation)
    printf("\\nPointer subscript notation\\n");
    for (i = 0; i < 4; i++)
    {
        // bPtr[i] 相當於 b[i]
        printf("bPtr[%d] = %d\\n", i, bPtr[i]);
    }

    // 4. 指標/偏移量表示法 (Pointer/offset notation) - 使用宣告的指標
    printf("\\nPointer/offset notation\\n");
    for (offset = 0; offset < 4; offset++)
    {
        // *(bPtr + offset) 相當於 b[offset]
        printf("*(bPtr + %d) = %d\\n", offset, *(bPtr + offset));
    }

    // 暫停程式執行 (通常用於 Windows 的控制台環境)
    system("pause");
    
    return 0;
}
