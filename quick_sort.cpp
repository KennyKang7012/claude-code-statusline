#include <iostream>
#include <vector>

/**
 * Quick Sort Algorithm
 *
 * 時間複雜度：
 * - 最佳情況：O(n log n) - 每次分割都能均分陣列
 * - 平均情況：O(n log n)
 * - 最壞情況：O(n^2) - 當陣列已經排序或反向排序時
 *
 * 空間複雜度：O(log n) - 遞迴呼叫堆疊
 * 穩定性：不穩定排序
 */

/**
 * 分割函數（Partition）
 * 選擇一個基準點（pivot），將小於基準的元素放左邊，大於基準的放右邊
 *
 * @param arr 待分割的整數向量
 * @param low 左邊界索引
 * @param high 右邊界索引
 * @return 基準點的最終位置索引
 */
int partition(std::vector<int>& arr, int low, int high) {
    // 選擇最右邊的元素作為基準點
    int pivot = arr[high];

    // i 指向小於基準點的區域的最後一個元素
    int i = low - 1;

    // 遍歷陣列，將小於基準點的元素移到左邊
    for (int j = low; j < high; j++) {
        if (arr[j] <= pivot) {
            i++;
            std::swap(arr[i], arr[j]);
        }
    }

    // 將基準點放到正確的位置（i+1）
    std::swap(arr[i + 1], arr[high]);

    return i + 1;
}

/**
 * 快速排序主函數（遞迴實作）
 * 採用分治法（Divide and Conquer）策略
 *
 * @param arr 待排序的整數向量
 * @param low 左邊界索引
 * @param high 右邊界索引
 */
void quick_sort_helper(std::vector<int>& arr, int low, int high) {
    if (low < high) {
        // 分割陣列，獲得基準點的位置
        int pivot_index = partition(arr, low, high);

        // 遞迴排序基準點左邊的子陣列
        quick_sort_helper(arr, low, pivot_index - 1);

        // 遞迴排序基準點右邊的子陣列
        quick_sort_helper(arr, pivot_index + 1, high);
    }
}

/**
 * 快速排序對外介面
 *
 * @param arr 待排序的整數向量（以參考方式傳遞，會直接修改原陣列）
 */
void quick_sort(std::vector<int>& arr) {
    if (arr.empty()) {
        return;
    }
    quick_sort_helper(arr, 0, arr.size() - 1);
}

/**
 * 改良版分割函數：隨機選擇基準點
 * 可以避免最壞情況的發生，提高平均效能
 *
 * @param arr 待分割的整數向量
 * @param low 左邊界索引
 * @param high 右邊界索引
 * @return 基準點的最終位置索引
 */
int partition_random(std::vector<int>& arr, int low, int high) {
    // 隨機選擇一個索引作為基準點
    int random_index = low + rand() % (high - low + 1);

    // 將隨機選擇的元素與最後一個元素交換
    std::swap(arr[random_index], arr[high]);

    // 使用原本的分割邏輯
    return partition(arr, low, high);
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
    // 設定隨機數種子（用於隨機基準點選擇）
    srand(time(nullptr));

    // 測試案例 1：一般未排序陣列
    std::vector<int> arr1 = {64, 34, 25, 12, 22, 11, 90};

    std::cout << "=== Quick Sort 測試案例 1 ===" << std::endl;
    print_array(arr1, "排序前：");

    quick_sort(arr1);

    print_array(arr1, "排序後：");
    std::cout << std::endl;

    // 測試案例 2：較大的陣列
    std::vector<int> arr2 = {10, 7, 8, 9, 1, 5, 3, 6, 4, 2};

    std::cout << "=== Quick Sort 測試案例 2 ===" << std::endl;
    print_array(arr2, "排序前：");

    quick_sort(arr2);

    print_array(arr2, "排序後：");
    std::cout << std::endl;

    // 測試案例 3：含有負數的陣列
    std::vector<int> arr3 = {-5, 10, -3, 0, 7, -8, 2, 15};

    std::cout << "=== Quick Sort 測試案例 3（含負數）===" << std::endl;
    print_array(arr3, "排序前：");

    quick_sort(arr3);

    print_array(arr3, "排序後：");
    std::cout << std::endl;

    // 測試案例 4：含有重複元素的陣列
    std::vector<int> arr4 = {5, 2, 8, 2, 9, 1, 5, 5};

    std::cout << "=== Quick Sort 測試案例 4（含重複元素）===" << std::endl;
    print_array(arr4, "排序前：");

    quick_sort(arr4);

    print_array(arr4, "排序後：");
    std::cout << std::endl;

    // 測試案例 5：已排序陣列（最壞情況）
    std::vector<int> arr5 = {1, 2, 3, 4, 5, 6, 7, 8, 9, 10};

    std::cout << "=== Quick Sort 測試案例 5（已排序）===" << std::endl;
    print_array(arr5, "排序前：");

    quick_sort(arr5);

    print_array(arr5, "排序後：");

    return 0;
}
