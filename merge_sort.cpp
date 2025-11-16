#include <iostream>
#include <vector>

/**
 * Merge Sort Algorithm
 *
 * 時間複雜度：
 * - 最佳情況：O(n log n)
 * - 平均情況：O(n log n)
 * - 最壞情況：O(n log n)
 *
 * 空間複雜度：O(n) - 需要額外的暫存空間
 * 穩定性：穩定排序
 */

/**
 * 合併兩個已排序的子陣列
 *
 * @param arr 原始陣列
 * @param left 左邊界索引
 * @param mid 中間索引
 * @param right 右邊界索引
 */
void merge(std::vector<int>& arr, int left, int mid, int right) {
    // 計算兩個子陣列的大小
    int n1 = mid - left + 1;
    int n2 = right - mid;

    // 建立暫存陣列
    std::vector<int> left_arr(n1);
    std::vector<int> right_arr(n2);

    // 複製資料到暫存陣列
    for (int i = 0; i < n1; i++) {
        left_arr[i] = arr[left + i];
    }
    for (int j = 0; j < n2; j++) {
        right_arr[j] = arr[mid + 1 + j];
    }

    // 合併兩個暫存陣列回原陣列
    int i = 0;      // 左子陣列的初始索引
    int j = 0;      // 右子陣列的初始索引
    int k = left;   // 合併後陣列的初始索引

    while (i < n1 && j < n2) {
        if (left_arr[i] <= right_arr[j]) {
            arr[k] = left_arr[i];
            i++;
        } else {
            arr[k] = right_arr[j];
            j++;
        }
        k++;
    }

    // 複製左子陣列的剩餘元素（如果有的話）
    while (i < n1) {
        arr[k] = left_arr[i];
        i++;
        k++;
    }

    // 複製右子陣列的剩餘元素（如果有的話）
    while (j < n2) {
        arr[k] = right_arr[j];
        j++;
        k++;
    }
}

/**
 * 合併排序主函數（遞迴實作）
 * 採用分治法（Divide and Conquer）策略
 *
 * @param arr 待排序的整數向量
 * @param left 左邊界索引
 * @param right 右邊界索引
 */
void merge_sort_helper(std::vector<int>& arr, int left, int right) {
    if (left >= right) {
        return;  // 基礎情況：只有一個元素或空陣列
    }

    // 找到中間點，將陣列分成兩半
    int mid = left + (right - left) / 2;

    // 遞迴排序左半部
    merge_sort_helper(arr, left, mid);

    // 遞迴排序右半部
    merge_sort_helper(arr, mid + 1, right);

    // 合併兩個已排序的半部
    merge(arr, left, mid, right);
}

/**
 * 合併排序對外介面
 *
 * @param arr 待排序的整數向量（以參考方式傳遞，會直接修改原陣列）
 */
void merge_sort(std::vector<int>& arr) {
    if (arr.empty()) {
        return;
    }
    merge_sort_helper(arr, 0, arr.size() - 1);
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

    std::cout << "=== Merge Sort 測試案例 1 ===" << std::endl;
    print_array(arr1, "排序前：");

    merge_sort(arr1);

    print_array(arr1, "排序後：");
    std::cout << std::endl;

    // 測試案例 2：較大的陣列
    std::vector<int> arr2 = {38, 27, 43, 3, 9, 82, 10, 1, 54, 23, 67, 45};

    std::cout << "=== Merge Sort 測試案例 2 ===" << std::endl;
    print_array(arr2, "排序前：");

    merge_sort(arr2);

    print_array(arr2, "排序後：");
    std::cout << std::endl;

    // 測試案例 3：反向排序陣列
    std::vector<int> arr3 = {10, 9, 8, 7, 6, 5, 4, 3, 2, 1};

    std::cout << "=== Merge Sort 測試案例 3（反向排序）===" << std::endl;
    print_array(arr3, "排序前：");

    merge_sort(arr3);

    print_array(arr3, "排序後：");
    std::cout << std::endl;

    // 測試案例 4：含有重複元素的陣列
    std::vector<int> arr4 = {5, 2, 8, 2, 9, 1, 5, 5};

    std::cout << "=== Merge Sort 測試案例 4（含重複元素）===" << std::endl;
    print_array(arr4, "排序前：");

    merge_sort(arr4);

    print_array(arr4, "排序後：");
    std::cout << std::endl;

    // 測試案例 5：空陣列
    std::vector<int> arr5 = {};

    std::cout << "=== Merge Sort 測試案例 5（空陣列）===" << std::endl;
    print_array(arr5, "排序前：");

    merge_sort(arr5);

    print_array(arr5, "排序後：");

    return 0;
}
