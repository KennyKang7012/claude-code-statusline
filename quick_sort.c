/*
 * quick_sort.c
 *
 * 實作快速排序演算法 (Quick Sort)
 *
 * 時間複雜度：
 *   - 最佳情況：O(n log n) - 當分割點每次都選在中間
 *   - 平均情況：O(n log n)
 *   - 最壞情況：O(n^2) - 當陣列已排序或反向排序時
 *
 * 空間複雜度：O(log n) - 遞迴呼叫堆疊
 *
 * 編譯方式：gcc -o quick_sort quick_sort.c -Wall -Wextra
 * 執行方式：./quick_sort
 */

#include <stdio.h>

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
 * 分割函數（使用 Lomuto 分割方案）
 *
 * 原理：選擇最後一個元素作為基準點（pivot），將陣列分割成兩部分：
 *       - 左邊部分的元素都小於等於基準點
 *       - 右邊部分的元素都大於基準點
 *
 * 參數：
 *   arr  - 待分割的整數陣列
 *   low  - 子陣列的起始索引
 *   high - 子陣列的結束索引
 *
 * 返回值：
 *   分割後基準點的索引位置
 */
int partition(int arr[], int low, int high) {
    int pivot = arr[high];  /* 選擇最後一個元素作為基準點 */
    int i = low - 1;        /* 較小元素的索引 */
    int j;

    /* 遍歷陣列，將小於基準點的元素移到左邊 */
    for (j = low; j < high; j++) {
        if (arr[j] <= pivot) {
            i++;
            swap(&arr[i], &arr[j]);
        }
    }

    /* 將基準點放到正確的位置 */
    swap(&arr[i + 1], &arr[high]);

    return i + 1;
}

/*
 * 快速排序函數（遞迴實作）
 *
 * 原理：分而治之（Divide and Conquer）
 *       1. 選擇一個基準點（pivot）
 *       2. 將陣列分割成兩部分：小於基準點的和大於基準點的
 *       3. 遞迴地對兩部分進行排序
 *
 * 參數：
 *   arr  - 待排序的整數陣列
 *   low  - 子陣列的起始索引
 *   high - 子陣列的結束索引
 */
void quick_sort_recursive(int arr[], int low, int high) {
    if (low < high) {
        /* 找到分割點，使得 arr[pi] 在正確的位置 */
        int pi = partition(arr, low, high);

        /* 遞迴排序分割點左邊的元素 */
        quick_sort_recursive(arr, low, pi - 1);

        /* 遞迴排序分割點右邊的元素 */
        quick_sort_recursive(arr, pi + 1, high);
    }
}

/*
 * 快速排序的包裝函數
 *
 * 參數：
 *   arr - 待排序的整數陣列
 *   n   - 陣列長度
 */
void quick_sort(int arr[], int n) {
    if (n <= 0) {
        return;
    }
    quick_sort_recursive(arr, 0, n - 1);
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
 * 主函數 - 測試快速排序
 */
int main(void) {
    int arr[] = {64, 34, 25, 12, 22, 11, 90, 88, 45, 50, 33, 17};
    int n = sizeof(arr) / sizeof(arr[0]);

    printf("=== 快速排序 (Quick Sort) ===\n\n");

    printf("排序前的陣列：\n");
    print_array(arr, n);

    quick_sort(arr, n);

    printf("\n排序後的陣列：\n");
    print_array(arr, n);

    printf("\n排序成功完成！\n");

    return 0;
}
