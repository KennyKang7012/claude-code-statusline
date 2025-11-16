"""
Bubble Sort (氣泡排序) 實作

氣泡排序是一種簡單的排序演算法，透過重複遍歷數列，比較相鄰元素並交換位置，
使較大的元素逐漸「浮」到數列末端。

時間複雜度：
- 最佳：O(n) - 當數列已排序
- 平均：O(n²)
- 最差：O(n²)
空間複雜度：O(1)
"""

from typing import List


def bubble_sort(arr: List[int]) -> List[int]:
    """
    使用氣泡排序演算法對數列進行排序

    Args:
        arr: 待排序的整數數列

    Returns:
        排序後的數列（原地排序，返回同一個列表）

    演算法步驟：
    1. 從數列開頭開始，比較相鄰的兩個元素
    2. 如果前者大於後者，則交換它們
    3. 對每一對相鄰元素重複步驟1-2，直到數列末端
    4. 重複上述過程，直到沒有任何元素需要交換
    """
    n = len(arr)

    # 外層迴圈：控制排序的輪數
    for i in range(n):
        # 優化：設置交換標記，如果某輪沒有交換，表示已排序完成
        swapped = False

        # 內層迴圈：進行相鄰元素的比較與交換
        # n-i-1：因為每輪會確定一個最大值在末端，所以範圍逐漸縮小
        for j in range(0, n - i - 1):
            # 比較相鄰元素，如果前者大於後者則交換
            if arr[j] > arr[j + 1]:
                arr[j], arr[j + 1] = arr[j + 1], arr[j]
                swapped = True

        # 如果這輪沒有發生交換，表示數列已經排序完成
        if not swapped:
            break

    return arr


def bubble_sort_verbose(arr: List[int]) -> List[int]:
    """
    氣泡排序的詳細版本，會印出每一步的排序過程

    Args:
        arr: 待排序的整數數列

    Returns:
        排序後的數列
    """
    n = len(arr)
    print(f"開始排序，數列長度：{n}")
    print(f"初始數列：{arr}\n")

    for i in range(n):
        swapped = False
        print(f"第 {i + 1} 輪排序：")

        for j in range(0, n - i - 1):
            if arr[j] > arr[j + 1]:
                print(f"  交換 {arr[j]} 和 {arr[j + 1]}")
                arr[j], arr[j + 1] = arr[j + 1], arr[j]
                swapped = True

        print(f"  本輪結果：{arr}")

        if not swapped:
            print(f"  沒有發生交換，排序完成！")
            break
        print()

    return arr


if __name__ == "__main__":
    # 測試案例1：一般未排序數列
    print("=" * 60)
    print("測試案例 1：一般未排序數列")
    print("=" * 60)
    test_arr1 = [64, 34, 25, 12, 22, 11, 90]
    print(f"排序前：{test_arr1}")
    sorted_arr1 = bubble_sort(test_arr1.copy())
    print(f"排序後：{sorted_arr1}")

    # 測試案例2：已排序數列
    print("\n" + "=" * 60)
    print("測試案例 2：已排序數列")
    print("=" * 60)
    test_arr2 = [1, 2, 3, 4, 5, 6, 7]
    print(f"排序前：{test_arr2}")
    sorted_arr2 = bubble_sort(test_arr2.copy())
    print(f"排序後：{sorted_arr2}")

    # 測試案例3：反向排序數列
    print("\n" + "=" * 60)
    print("測試案例 3：反向排序數列")
    print("=" * 60)
    test_arr3 = [9, 8, 7, 6, 5, 4, 3, 2, 1]
    print(f"排序前：{test_arr3}")
    sorted_arr3 = bubble_sort(test_arr3.copy())
    print(f"排序後：{sorted_arr3}")

    # 測試案例4：包含重複元素
    print("\n" + "=" * 60)
    print("測試案例 4：包含重複元素")
    print("=" * 60)
    test_arr4 = [5, 2, 8, 2, 9, 1, 5, 5]
    print(f"排序前：{test_arr4}")
    sorted_arr4 = bubble_sort(test_arr4.copy())
    print(f"排序後：{sorted_arr4}")

    # 測試案例5：詳細排序過程展示
    print("\n" + "=" * 60)
    print("測試案例 5：詳細排序過程展示")
    print("=" * 60)
    test_arr5 = [5, 3, 8, 4, 2]
    bubble_sort_verbose(test_arr5.copy())
