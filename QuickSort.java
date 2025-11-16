/**
 * QuickSort - 快速排序演算法實作
 *
 * 快速排序也是一種分治法（Divide and Conquer）排序演算法。
 * 它選擇一個基準元素（pivot），將陣列分成兩部分：
 * 小於基準的元素放在左邊，大於基準的元素放在右邊，
 * 然後對左右兩部分遞迴地進行快速排序。
 *
 * 時間複雜度：
 * - 最佳情況：O(n log n) - 當每次分割都很平均時
 * - 平均情況：O(n log n)
 * - 最壞情況：O(n²) - 當陣列已排序且選擇第一個元素作為基準時
 *
 * 空間複雜度：O(log n) - 遞迴呼叫堆疊空間
 *
 * @author Claude Code
 * @version 1.0
 */
public class QuickSort {

    /**
     * 使用快速排序演算法對整數陣列進行升序排序（公開介面）
     *
     * @param arr 要排序的整數陣列
     */
    public static void quickSort(int[] arr) {
        // 檢查陣列是否為空或只有一個元素
        if (arr == null || arr.length <= 1) {
            return;
        }

        // 呼叫遞迴排序方法
        quickSortHelper(arr, 0, arr.length - 1);
    }

    /**
     * 快速排序的遞迴輔助方法
     *
     * @param arr 要排序的整數陣列
     * @param low 低邊界索引
     * @param high 高邊界索引
     */
    private static void quickSortHelper(int[] arr, int low, int high) {
        // 基本情況：當低邊界大於等於高邊界時停止遞迴
        if (low >= high) {
            return;
        }

        // 進行分割，取得基準元素的最終位置
        int pivotIndex = partition(arr, low, high);

        // 遞迴排序基準左邊的子陣列
        quickSortHelper(arr, low, pivotIndex - 1);

        // 遞迴排序基準右邊的子陣列
        quickSortHelper(arr, pivotIndex + 1, high);
    }

    /**
     * 分割陣列，將小於基準的元素移到左邊，大於基準的元素移到右邊
     * 使用 Lomuto 分割方案，選擇最後一個元素作為基準
     *
     * @param arr 要分割的陣列
     * @param low 低邊界索引
     * @param high 高邊界索引
     * @return 基準元素的最終位置索引
     */
    private static int partition(int[] arr, int low, int high) {
        // 選擇最後一個元素作為基準
        int pivot = arr[high];

        // i 指向小於基準的區域的最後一個元素
        int i = low - 1;

        // 遍歷陣列，將小於基準的元素移到左邊
        for (int j = low; j < high; j++) {
            // 如果當前元素小於或等於基準
            if (arr[j] <= pivot) {
                i++;
                // 交換 arr[i] 和 arr[j]
                swap(arr, i, j);
            }
        }

        // 將基準元素放到正確的位置
        swap(arr, i + 1, high);

        // 返回基準元素的索引
        return i + 1;
    }

    /**
     * 交換陣列中兩個位置的元素
     *
     * @param arr 陣列
     * @param i 第一個位置的索引
     * @param j 第二個位置的索引
     */
    private static void swap(int[] arr, int i, int j) {
        int temp = arr[i];
        arr[i] = arr[j];
        arr[j] = temp;
    }

    /**
     * 印出陣列的內容
     *
     * @param arr 要印出的整數陣列
     */
    public static void printArray(int[] arr) {
        if (arr == null) {
            System.out.println("陣列為 null");
            return;
        }

        System.out.print("[");
        for (int i = 0; i < arr.length; i++) {
            System.out.print(arr[i]);
            if (i < arr.length - 1) {
                System.out.print(", ");
            }
        }
        System.out.println("]");
    }

    /**
     * 主程式 - 測試快速排序功能
     *
     * @param args 命令列參數（未使用）
     */
    public static void main(String[] args) {
        System.out.println("=== 快速排序 (Quick Sort) 測試 ===\n");

        // 測試案例 1: 一般未排序陣列
        int[] arr1 = {10, 7, 8, 9, 1, 5};
        System.out.println("測試案例 1: 一般未排序陣列");
        System.out.print("排序前: ");
        printArray(arr1);
        quickSort(arr1);
        System.out.print("排序後: ");
        printArray(arr1);

        System.out.println();

        // 測試案例 2: 已排序陣列
        int[] arr2 = {1, 2, 3, 4, 5, 6};
        System.out.println("測試案例 2: 已排序陣列");
        System.out.print("排序前: ");
        printArray(arr2);
        quickSort(arr2);
        System.out.print("排序後: ");
        printArray(arr2);

        System.out.println();

        // 測試案例 3: 反向排序陣列
        int[] arr3 = {9, 7, 5, 3, 1};
        System.out.println("測試案例 3: 反向排序陣列");
        System.out.print("排序前: ");
        printArray(arr3);
        quickSort(arr3);
        System.out.print("排序後: ");
        printArray(arr3);

        System.out.println();

        // 測試案例 4: 包含重複元素的陣列
        int[] arr4 = {4, 2, 7, 2, 9, 1, 4, 4};
        System.out.println("測試案例 4: 包含重複元素的陣列");
        System.out.print("排序前: ");
        printArray(arr4);
        quickSort(arr4);
        System.out.print("排序後: ");
        printArray(arr4);

        System.out.println();

        // 測試案例 5: 負數和正數混合的陣列
        int[] arr5 = {-3, 15, -7, 8, 0, -12, 5};
        System.out.println("測試案例 5: 負數和正數混合的陣列");
        System.out.print("排序前: ");
        printArray(arr5);
        quickSort(arr5);
        System.out.print("排序後: ");
        printArray(arr5);

        System.out.println();

        // 測試案例 6: 大量相同元素的陣列
        int[] arr6 = {5, 5, 5, 3, 3, 8, 5, 3};
        System.out.println("測試案例 6: 大量相同元素的陣列");
        System.out.print("排序前: ");
        printArray(arr6);
        quickSort(arr6);
        System.out.print("排序後: ");
        printArray(arr6);
    }
}
