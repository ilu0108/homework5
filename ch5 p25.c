#include <stdio.h> // 1
#include <stdlib.h> // 2
#include <time.h> // 3

// 函式原型
void shuffle(int wDeck[][13]); // 5
void deal(const int wDeck[][13], const char *wFace[], // 6
          const char *wSuit[]); // 7

int main(void) // 9
{
    // 宣告花色陣列 (指標陣列)
    const char *suit[4] = {"Hearts", "Diamonds", "Clubs", "Spades"}; // 11

    // 宣告牌面陣列 (指標陣列)
    const char *face[13] = // 13
    {
        "Ace", "Deuce", "Three", "Four", // 14
        "Five", "Six", "Seven", "Eight", // 15
        "Nine", "Ten", "Jack", "Queen", "King" // 16-17
    };

    // 宣告並初始化牌組二維陣列 (4 rows: suit, 13 columns: face)
    int deck[4][13] = {0}; // 18

    // 亂數種子
    srand(time(0)); // 20

    // 呼叫洗牌函式
    shuffle(deck); // 22

    // 呼叫發牌函式
    deal(deck, face, suit); // 23

    system("pause"); // 24
    return 0; // 25
}
// 洗牌函式定義
void shuffle(int wDeck[][13]) // 28
{
    int row; // 30
    int column; // 31
    int card; // 32

    // 依序將 1 到 52 賦值給 deck 陣列中的隨機位置
    for (card = 1; card <= 52; card++) // 33
    {
        do // 36
        {
            // 隨機產生 row (0-3)
            row = rand() % 4; // 38
            // 隨機產生 column (0-12)
            column = rand() % 13; // 39
        } while (wDeck[row][column] != 0); // 確保該位置尚未被賦值 (40)

        // 賦予卡牌編號
        wDeck[row][column] = card; // 42
    }
}
// 發牌函式定義
void deal(const int wDeck[][13], const char *wFace[], // 46
          const char *wSuit[]) // 47
{
    int card; // 49
    int row; // 50
    int column; // 51

    // 檢查 deck[4][13] 出牌順序
    // 依序從 1 到 52 尋找卡牌編號
    for (card = 1; card <= 52; card++) // 53
    {
        // 遍歷所有花色 (row)
        for (row = 0; row <= 3; row++) // 55
        {
            // 遍歷所有牌面 (column)
            for (column = 0; column <= 12; column++) // 57
            {
                // 如果找到編號為 card 的卡牌
                if (wDeck[row][column] == card) // 59
                {
                    // 輸出花色和大小 (牌面)
                    // (card % 2 == 0 ? '\n' : '\t') 用於格式化輸出 (每兩張牌換行)
                    printf("%5s of %-8s%c", wFace[column], wSuit[row], // 61
                           card % 2 == 0 ? '\n' : '\t'); // 62
                }
            }
        }
    }
}
