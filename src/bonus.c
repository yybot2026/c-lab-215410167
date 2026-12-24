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

/* ===== B7 ★★★ 提早結束的泡沫排序 ===== */
void bubble_sort_early(int a[], int n, int *swaps, int *rounds)
{
    int i, j, swapped;
    *swaps = 0;
    *rounds = 0;
    for (i = 0; i < n - 1; i++) {
        swapped = 0;            /* 每一輪開始先歸零 */
        (*rounds)++;
        for (j = 0; j < n - 1 - i; j++)
            if (a[j] > a[j + 1]) {
                swap(&a[j], &a[j + 1]);
                (*swaps)++;
                swapped = 1;    /* 這一輪有交換 */
            }
        if (!swapped)           /* 這一輪完全沒交換,代表已經排好 */
            break;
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
    int i, swaps, rounds;

    printf("== B1 調分 sqrt(分數) x 10 ==\n");
    for (i = 0; i < 5; i++)
        printf("%3d -> %3d\n", scores[i], curve(scores[i]));

    int a[] = {78, 92, 55, 61, 88};
    bubble_sort_count(a, 5, &swaps);
    printf("\n== B5 計算交換次數 ==\n排序後: ");
    print_array(a, 5);
    printf("交換次數: %d\n", swaps);

    /* B7:用「已排好」的陣列比較 B5 和 B7 */
    int s1[] = {55, 61, 78, 88, 92};
    int s2[] = {55, 61, 78, 88, 92};
    printf("\n== B7 用已排好的陣列比較 ==\n");
    bubble_sort_count(s1, 5, &swaps);
    printf("B5 一般泡沫排序: 交換 %d 次, 執行 %d 輪\n", swaps, 5 - 1);
    bubble_sort_early(s2, 5, &swaps, &rounds);
    printf("B7 提早結束    : 交換 %d 次, 執行 %d 輪\n", swaps, rounds);

    return 0;
}