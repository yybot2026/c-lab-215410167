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

/* ===== B5 ★★ 計算交換次數 ===== */
void bubble_sort_count(int a[], int n, int *swaps)
{
    int i, j;
    *swaps = 0;
    for (i = 0; i < n - 1; i++)
        for (j = 0; j < n - 1 - i; j++)
            if (a[j] > a[j + 1]) {
                swap(&a[j], &a[j + 1]);
                (*swaps)++;
            }
}

static void print_array(int a[], int n)
{
    int i;
    for (i = 0; i < n; i++)
        printf("%d ", a[i]);
    printf("\n");
}

int main(void)
{
    int scores[] = {64, 50, 0, 100, 36};
    int i, swaps;

    printf("== B1 調分 sqrt(分數) x 10 ==\n");
    for (i = 0; i < 5; i++)
        printf("%3d -> %3d\n", scores[i], curve(scores[i]));

    int a[] = {78, 92, 55, 61, 88};
    bubble_sort_count(a, 5, &swaps);
    printf("\n== B5 計算交換次數 ==\n排序後: ");
    print_array(a, 5);
    printf("交換次數: %d\n", swaps);

    return 0;
}