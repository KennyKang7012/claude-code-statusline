/*
 * bubble_sort.c
 *
 * 實作氣泡排序演算法 (Bubble Sort)
 *
 * 時間複雜度：
 *   - 最佳情況：O(n) - 當陣列已經排序好時
 *   - 平均情況：O(n^2)
 *   - 最壞情況：O(n^2)
 *
 * 空間複雜度：O(1) - 原地排序
 *
 * 編譯方式：gcc -o bubble_sort bubble_sort.c -Wall -Wextra
 * 執行方式：./bubble_sort
 */

#include <stdio.h>
#include <stdbool.h>

/*
 * 交換兩個整數的值
 *
 * 參數：
 *   a - 指向第一個整數的指標
 *   b - 指向第二個整數的指標
 */
void swap(int *a, int *b) {
    int temp = *a;
    *a = *b;
    *b = temp;
}

/*
 * 氣泡排序函數
 *
 * 原理：重複遍歷陣列，比較相鄰元素並交換順序錯誤的元素。
 *       每次遍歷都會將最大的元素"浮"到陣列末端。
 *
 * 參數：
 *   arr - 待排序的整數陣列
 *   n   - 陣列長度
 */
void bubble_sort(int arr[], int n) {
    int i, j;
    bool swapped;

    /* 外層迴圈控制需要進行的遍歷次數 */
    for (i = 0; i < n - 1; i++) {
        swapped = false;

        /* 內層迴圈進行相鄰元素的比較和交換 */
        /* 每次遍歷後，最後 i 個元素已經排序好，不需要再比較 */
        for (j = 0; j < n - i - 1; j++) {
            if (arr[j] > arr[j + 1]) {
                swap(&arr[j], &arr[j + 1]);
                swapped = true;
            }
        }

        /* 如果這次遍歷沒有發生交換，表示陣列已經排序完成 */
        if (!swapped) {
            break;
        }
    }
}

/*
 * 印出陣列內容
 *
 * 參數：
 *   arr - 整數陣列
 *   n   - 陣列長度
 */
void print_array(const int arr[], int n) {
    int i;
    printf("[");
    for (i = 0; i < n; i++) {
        printf("%d", arr[i]);
        if (i < n - 1) {
            printf(", ");
        }
    }
    printf("]\n");
}

/*
 * 主函數 - 測試氣泡排序
 */
int main(void) {
    int arr[] = {64, 34, 25, 12, 22, 11, 90, 88, 45, 50};
    int n = sizeof(arr) / sizeof(arr[0]);

    printf("=== 氣泡排序 (Bubble Sort) ===\n\n");

    printf("排序前的陣列：\n");
    print_array(arr, n);

    bubble_sort(arr, n);

    printf("\n排序後的陣列：\n");
    print_array(arr, n);

    printf("\n排序成功完成！\n");

    return 0;
}
