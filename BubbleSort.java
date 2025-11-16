/**
 * BubbleSort - 氣泡排序演算法實作
 *
 * 氣泡排序是一種簡單的排序演算法，透過重複地遍歷要排序的數列，
 * 比較相鄰的元素並交換順序錯誤的元素，直到沒有需要交換的元素為止。
 *
 * 時間複雜度：
 * - 最佳情況：O(n) - 當陣列已經排序好時
 * - 平均情況：O(n²)
 * - 最壞情況：O(n²)
 *
 * 空間複雜度：O(1) - 原地排序
 *
 * @author Claude Code
 * @version 1.0
 */
public class BubbleSort {

    /**
     * 使用氣泡排序演算法對整數陣列進行升序排序
     *
     * @param arr 要排序的整數陣列
     */
    public static void bubbleSort(int[] arr) {
        // 檢查陣列是否為空或只有一個元素
        if (arr == null || arr.length <= 1) {
            return;
        }

        int n = arr.length;
        boolean swapped; // 標記本輪是否有進行交換

        // 外層迴圈控制排序的輪數
        for (int i = 0; i < n - 1; i++) {
            swapped = false;

            // 內層迴圈進行相鄰元素的比較和交換
            // 每一輪後，最大的元素會「浮」到陣列的末端
            for (int j = 0; j < n - i - 1; j++) {
                // 如果前面的元素比後面的元素大，則交換
                if (arr[j] > arr[j + 1]) {
                    // 交換 arr[j] 和 arr[j+1]
                    int temp = arr[j];
                    arr[j] = arr[j + 1];
                    arr[j + 1] = temp;
                    swapped = true;
                }
            }

            // 如果這一輪沒有發生任何交換，表示陣列已經排序完成
            // 提前結束可以優化最佳情況的效能
            if (!swapped) {
                break;
            }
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
     * 主程式 - 測試氣泡排序功能
     *
     * @param args 命令列參數（未使用）
     */
    public static void main(String[] args) {
        System.out.println("=== 氣泡排序 (Bubble Sort) 測試 ===\n");

        // 測試案例 1: 一般未排序陣列
        int[] arr1 = {64, 34, 25, 12, 22, 11, 90};
        System.out.println("測試案例 1: 一般未排序陣列");
        System.out.print("排序前: ");
        printArray(arr1);
        bubbleSort(arr1);
        System.out.print("排序後: ");
        printArray(arr1);

        System.out.println();

        // 測試案例 2: 已排序陣列
        int[] arr2 = {1, 2, 3, 4, 5};
        System.out.println("測試案例 2: 已排序陣列");
        System.out.print("排序前: ");
        printArray(arr2);
        bubbleSort(arr2);
        System.out.print("排序後: ");
        printArray(arr2);

        System.out.println();

        // 測試案例 3: 反向排序陣列
        int[] arr3 = {9, 7, 5, 3, 1};
        System.out.println("測試案例 3: 反向排序陣列");
        System.out.print("排序前: ");
        printArray(arr3);
        bubbleSort(arr3);
        System.out.print("排序後: ");
        printArray(arr3);

        System.out.println();

        // 測試案例 4: 包含重複元素的陣列
        int[] arr4 = {5, 2, 8, 2, 9, 1, 5, 5};
        System.out.println("測試案例 4: 包含重複元素的陣列");
        System.out.print("排序前: ");
        printArray(arr4);
        bubbleSort(arr4);
        System.out.print("排序後: ");
        printArray(arr4);

        System.out.println();

        // 測試案例 5: 單一元素陣列
        int[] arr5 = {42};
        System.out.println("測試案例 5: 單一元素陣列");
        System.out.print("排序前: ");
        printArray(arr5);
        bubbleSort(arr5);
        System.out.print("排序後: ");
        printArray(arr5);
    }
}
