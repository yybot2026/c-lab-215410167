/*
 * bonus.c —— 加分題
 * 單獨編譯執行,不影響原本的 18 項測試與 Render 網頁:
 *   gcc -std=c99 -Wall -o bonus src/bonus.c src/grade.c -lm
 *   ./bonus
 */
#include <stdio.h>
#include <math.h>
#include "grade.h"

/* ===== B1 ★ 開根號乘以十(四捨五入) ===== */
int curve(int score)
{
    return (int)(sqrt(score) * 10 + 0.5);   /* +0.5 再取整數 = 四捨五入 */
}

int main(void)
{
    int scores[] = {64, 50, 0, 100, 36};
    int i;

    printf("== B1 調分 sqrt(分數) x 10 ==\n");
    for (i = 0; i < 5; i++)
        printf("%3d -> %3d\n", scores[i], curve(scores[i]));

    return 0;
}