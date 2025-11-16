#include <iostream>
#include <vector>

/**
 * Bubble Sort Algorithm
 *
 * 時間複雜度：
 * - 最佳情況：O(n) - 當陣列已經排序好
 * - 平均情況：O(n^2)
 * - 最壞情況：O(n^2)
 *
 * 空間複雜度：O(1) - 原地排序
 * 穩定性：穩定排序
 */

/**
 * 氣泡排序函數
 * 透過重複比較相鄰元素並交換位置，將最大元素逐步「浮」到陣列末端
 *
 * @param arr 待排序的整數向量（以參考方式傳遞，會直接修改原陣列）
 */
void bubble_sort(std::vector<int>& arr) {
    int n = arr.size();
    bool swapped;

    // 外層迴圈：控制需要進行的遍歷次數
    for (int i = 0; i < n - 1; i++) {
        swapped = false;

        // 內層迴圈：比較相鄰元素並交換
        // 每次遍歷後，最大的元素會被放到正確位置，所以範圍逐漸縮小
        for (int j = 0; j < n - i - 1; j++) {
            if (arr[j] > arr[j + 1]) {
                // 交換相鄰元素
                std::swap(arr[j], arr[j + 1]);
                swapped = true;
            }
        }

        // 優化：如果這一輪沒有發生交換，表示陣列已經排序完成
        if (!swapped) {
            break;
        }
    }
}

/**
 * 印出陣列內容
 *
 * @param arr 要印出的整數向量
 * @param message 在陣列前顯示的訊息
 */
void print_array(const std::vector<int>& arr, const std::string& message) {
    std::cout << message;
    for (int num : arr) {
        std::cout << num << " ";
    }
    std::cout << std::endl;
}

int main() {
    // 測試案例 1：一般未排序陣列
    std::vector<int> arr1 = {64, 34, 25, 12, 22, 11, 90};

    std::cout << "=== Bubble Sort 測試案例 1 ===" << std::endl;
    print_array(arr1, "排序前：");

    bubble_sort(arr1);

    print_array(arr1, "排序後：");
    std::cout << std::endl;

    // 測試案例 2：已排序陣列（測試最佳情況）
    std::vector<int> arr2 = {1, 2, 3, 4, 5, 6, 7, 8, 9, 10};

    std::cout << "=== Bubble Sort 測試案例 2（已排序）===" << std::endl;
    print_array(arr2, "排序前：");

    bubble_sort(arr2);

    print_array(arr2, "排序後：");
    std::cout << std::endl;

    // 測試案例 3：反向排序陣列（測試最壞情況）
    std::vector<int> arr3 = {10, 9, 8, 7, 6, 5, 4, 3, 2, 1};

    std::cout << "=== Bubble Sort 測試案例 3（反向排序）===" << std::endl;
    print_array(arr3, "排序前：");

    bubble_sort(arr3);

    print_array(arr3, "排序後：");
    std::cout << std::endl;

    // 測試案例 4：含有重複元素的陣列
    std::vector<int> arr4 = {5, 2, 8, 2, 9, 1, 5, 5};

    std::cout << "=== Bubble Sort 測試案例 4（含重複元素）===" << std::endl;
    print_array(arr4, "排序前：");

    bubble_sort(arr4);

    print_array(arr4, "排序後：");

    return 0;
}
