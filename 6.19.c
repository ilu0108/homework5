#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main(void)
{
    int i;
    int dice1, dice2;
    int sum;
    int count[13] = {0};   // 2~12 用，0、1 不會用到
    int times = 36000;

    srand(time(NULL));     // 初始化亂數

    // 擲 36,000 次
    for (i = 0; i < times; i++) {
        dice1 = rand() % 6 + 1;   // 1~6
        dice2 = rand() % 6 + 1;   // 1~6

        sum = dice1 + dice2;      // 2~12

        count[sum]++;             // 計數
    }

    // 印出結果
    printf("點數\t出現次數\t機率\n");
    for (i = 2; i <= 12; i++) {
        printf("%2d\t%6d\t%.4f\n", i, count[i], (double)count[i] / times);
    }

    return 0;
}
