/**
 * MergeSort - 合併排序演算法實作
 *
 * 合併排序是一種分治法（Divide and Conquer）排序演算法。
 * 它將陣列分成兩半，分別對每一半遞迴地進行排序，
 * 然後將排序好的兩半合併成一個有序的陣列。
 *
 * 時間複雜度：
 * - 最佳情況：O(n log n)
 * - 平均情況：O(n log n)
 * - 最壞情況：O(n log n)
 *
 * 空間複雜度：O(n) - 需要額外的陣列空間
 *
 * @author Claude Code
 * @version 1.0
 */
public class MergeSort {

    /**
     * 使用合併排序演算法對整數陣列進行升序排序（公開介面）
     *
     * @param arr 要排序的整數陣列
     */
    public static void mergeSort(int[] arr) {
        // 檢查陣列是否為空或只有一個元素
        if (arr == null || arr.length <= 1) {
            return;
        }

        // 呼叫遞迴排序方法
        mergeSortHelper(arr, 0, arr.length - 1);
    }

    /**
     * 合併排序的遞迴輔助方法
     *
     * @param arr 要排序的整數陣列
     * @param left 左邊界索引
     * @param right 右邊界索引
     */
    private static void mergeSortHelper(int[] arr, int left, int right) {
        // 基本情況：當左邊界大於等於右邊界時，表示區間只有一個或零個元素
        if (left >= right) {
            return;
        }

        // 計算中間點，避免整數溢位
        int mid = left + (right - left) / 2;

        // 遞迴排序左半部分
        mergeSortHelper(arr, left, mid);

        // 遞迴排序右半部分
        mergeSortHelper(arr, mid + 1, right);

        // 合併已排序的兩部分
        merge(arr, left, mid, right);
    }

    /**
     * 合併兩個已排序的子陣列
     *
     * @param arr 原始陣列
     * @param left 左子陣列的起始索引
     * @param mid 左子陣列的結束索引（也是右子陣列起始索引的前一位）
     * @param right 右子陣列的結束索引
     */
    private static void merge(int[] arr, int left, int mid, int right) {
        // 計算兩個子陣列的大小
        int n1 = mid - left + 1;
        int n2 = right - mid;

        // 建立臨時陣列來存放左右兩個子陣列
        int[] leftArr = new int[n1];
        int[] rightArr = new int[n2];

        // 複製資料到臨時陣列
        for (int i = 0; i < n1; i++) {
            leftArr[i] = arr[left + i];
        }
        for (int j = 0; j < n2; j++) {
            rightArr[j] = arr[mid + 1 + j];
        }

        // 合併兩個臨時陣列回原陣列
        int i = 0; // 左子陣列的索引
        int j = 0; // 右子陣列的索引
        int k = left; // 原陣列的索引

        // 比較左右陣列的元素，將較小的放入原陣列
        while (i < n1 && j < n2) {
            if (leftArr[i] <= rightArr[j]) {
                arr[k] = leftArr[i];
                i++;
            } else {
                arr[k] = rightArr[j];
                j++;
            }
            k++;
        }

        // 複製左子陣列剩餘的元素（如果有的話）
        while (i < n1) {
            arr[k] = leftArr[i];
            i++;
            k++;
        }

        // 複製右子陣列剩餘的元素（如果有的話）
        while (j < n2) {
            arr[k] = rightArr[j];
            j++;
            k++;
        }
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
     * 主程式 - 測試合併排序功能
     *
     * @param args 命令列參數（未使用）
     */
    public static void main(String[] args) {
        System.out.println("=== 合併排序 (Merge Sort) 測試 ===\n");

        // 測試案例 1: 一般未排序陣列
        int[] arr1 = {38, 27, 43, 3, 9, 82, 10};
        System.out.println("測試案例 1: 一般未排序陣列");
        System.out.print("排序前: ");
        printArray(arr1);
        mergeSort(arr1);
        System.out.print("排序後: ");
        printArray(arr1);

        System.out.println();

        // 測試案例 2: 已排序陣列
        int[] arr2 = {1, 2, 3, 4, 5, 6, 7};
        System.out.println("測試案例 2: 已排序陣列");
        System.out.print("排序前: ");
        printArray(arr2);
        mergeSort(arr2);
        System.out.print("排序後: ");
        printArray(arr2);

        System.out.println();

        // 測試案例 3: 反向排序陣列
        int[] arr3 = {10, 8, 6, 4, 2};
        System.out.println("測試案例 3: 反向排序陣列");
        System.out.print("排序前: ");
        printArray(arr3);
        mergeSort(arr3);
        System.out.print("排序後: ");
        printArray(arr3);

        System.out.println();

        // 測試案例 4: 包含重複元素的陣列
        int[] arr4 = {12, 11, 13, 5, 6, 7, 5, 12};
        System.out.println("測試案例 4: 包含重複元素的陣列");
        System.out.print("排序前: ");
        printArray(arr4);
        mergeSort(arr4);
        System.out.print("排序後: ");
        printArray(arr4);

        System.out.println();

        // 測試案例 5: 負數和正數混合的陣列
        int[] arr5 = {-5, 20, -15, 30, 0, -10, 5};
        System.out.println("測試案例 5: 負數和正數混合的陣列");
        System.out.print("排序前: ");
        printArray(arr5);
        mergeSort(arr5);
        System.out.print("排序後: ");
        printArray(arr5);
    }
}
