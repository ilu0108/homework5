#include <stdio.h>
#include <stdlib.h>

void cubeByReference(int &nPtr);

int main(void)
{
    int number = 5;
    
    printf("The original value of number is %d\n", number);

    cubeByReference(number);

    printf("\nThe new value of number is %d\n", number);
    system("pause");
    return 0;
}

// 註：使用了 C++ 的傳參考語法 (int &nPtr)
void cubeByReference(int &nPtr)
{
    nPtr = nPtr * nPtr * nPtr;
}
