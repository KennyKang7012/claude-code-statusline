/*
 * merge_sort.c
 *
 * 實作合併排序演算法 (Merge Sort)
 *
 * 時間複雜度：
 *   - 最佳情況：O(n log n)
 *   - 平均情況：O(n log n)
 *   - 最壞情況：O(n log n)
 *
 * 空間複雜度：O(n) - 需要額外的暫存空間
 *
 * 編譯方式：gcc -o merge_sort merge_sort.c -Wall -Wextra
 * 執行方式：./merge_sort
 */

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

/*
 * 合併兩個已排序的子陣列
 *
 * 原理：將兩個已排序的子陣列合併成一個排序好的陣列
 *
 * 參數：
 *   arr   - 原始陣列
 *   left  - 左子陣列的起始索引
 *   mid   - 左子陣列的結束索引
 *   right - 右子陣列的結束索引
 */
void merge(int arr[], int left, int mid, int right) {
    int i, j, k;
    int n1 = mid - left + 1;  /* 左子陣列的長度 */
    int n2 = right - mid;     /* 右子陣列的長度 */
    int *L, *R;

    /* 動態分配暫存陣列 */
    L = (int *)malloc(n1 * sizeof(int));
    R = (int *)malloc(n2 * sizeof(int));

    if (L == NULL || R == NULL) {
        fprintf(stderr, "記憶體配置失敗！\n");
        exit(1);
    }

    /* 複製資料到暫存陣列 */
    for (i = 0; i < n1; i++) {
        L[i] = arr[left + i];
    }
    for (j = 0; j < n2; j++) {
        R[j] = arr[mid + 1 + j];
    }

    /* 合併暫存陣列回原陣列 */
    i = 0;     /* 左子陣列的索引 */
    j = 0;     /* 右子陣列的索引 */
    k = left;  /* 合併後陣列的索引 */

    while (i < n1 && j < n2) {
        if (L[i] <= R[j]) {
            arr[k] = L[i];
            i++;
        } else {
            arr[k] = R[j];
            j++;
        }
        k++;
    }

    /* 複製左子陣列剩餘的元素（如果有的話）*/
    while (i < n1) {
        arr[k] = L[i];
        i++;
        k++;
    }

    /* 複製右子陣列剩餘的元素（如果有的話）*/
    while (j < n2) {
        arr[k] = R[j];
        j++;
        k++;
    }

    /* 釋放暫存陣列的記憶體 */
    free(L);
    free(R);
}

/*
 * 合併排序函數（遞迴實作）
 *
 * 原理：分而治之（Divide and Conquer）
 *       1. 將陣列分成兩半
 *       2. 遞迴地對兩半進行排序
 *       3. 合併兩個已排序的子陣列
 *
 * 參數：
 *   arr   - 待排序的整數陣列
 *   left  - 子陣列的起始索引
 *   right - 子陣列的結束索引
 */
void merge_sort_recursive(int arr[], int left, int right) {
    if (left < right) {
        int mid = left + (right - left) / 2;  /* 避免整數溢位 */

        /* 遞迴排序左半部 */
        merge_sort_recursive(arr, left, mid);

        /* 遞迴排序右半部 */
        merge_sort_recursive(arr, mid + 1, right);

        /* 合併已排序的兩半 */
        merge(arr, left, mid, right);
    }
}

/*
 * 合併排序的包裝函數
 *
 * 參數：
 *   arr - 待排序的整數陣列
 *   n   - 陣列長度
 */
void merge_sort(int arr[], int n) {
    if (n <= 0) {
        return;
    }
    merge_sort_recursive(arr, 0, n - 1);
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
 * 主函數 - 測試合併排序
 */
int main(void) {
    int arr[] = {64, 34, 25, 12, 22, 11, 90, 88, 45, 50, 33, 17, 28, 99, 5};
    int n = sizeof(arr) / sizeof(arr[0]);

    printf("=== 合併排序 (Merge Sort) ===\n\n");

    printf("排序前的陣列：\n");
    print_array(arr, n);

    merge_sort(arr, n);

    printf("\n排序後的陣列：\n");
    print_array(arr, n);

    printf("\n排序成功完成！\n");

    return 0;
}
