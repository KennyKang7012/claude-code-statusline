"""
Quick Sort (快速排序) 實作

快速排序是一種分治法排序演算法。選擇一個基準值（pivot），將數列分成兩部分，
小於基準值的放左邊，大於基準值的放右邊，然後遞迴地對兩部分進行排序。

時間複雜度：
- 最佳：O(n log n)
- 平均：O(n log n)
- 最差：O(n²) - 當數列已排序且選擇第一個元素為基準值
空間複雜度：O(log n) - 遞迴呼叫棧
"""

from typing import List
import random


def quick_sort(arr: List[int]) -> List[int]:
    """
    使用快速排序演算法對數列進行排序（創建新數列）

    Args:
        arr: 待排序的整數數列

    Returns:
        排序後的新數列

    演算法步驟：
    1. 選擇基準值（pivot）
    2. 分割：將小於基準值的元素放左邊，大於的放右邊
    3. 遞迴：對左右兩部分分別進行快速排序
    4. 合併：將排序好的左側、基準值、右側組合起來
    """
    # 基礎情況：數列長度小於等於1，已經有序
    if len(arr) <= 1:
        return arr

    # 選擇基準值（這裡選擇中間的元素）
    pivot = arr[len(arr) // 2]

    # 分割：將數列分成三部分
    left = [x for x in arr if x < pivot]      # 小於基準值
    middle = [x for x in arr if x == pivot]   # 等於基準值
    right = [x for x in arr if x > pivot]     # 大於基準值

    # 遞迴排序左右兩部分，並合併結果
    return quick_sort(left) + middle + quick_sort(right)


def quick_sort_inplace(arr: List[int]) -> List[int]:
    """
    原地快速排序（會修改原數列）

    Args:
        arr: 待排序的整數數列

    Returns:
        排序後的數列（同一個列表對象）
    """
    _quick_sort_helper(arr, 0, len(arr) - 1)
    return arr


def _quick_sort_helper(arr: List[int], low: int, high: int) -> None:
    """
    快速排序的輔助函數，處理指定範圍的排序

    Args:
        arr: 待排序的數列
        low: 起始索引
        high: 結束索引
    """
    if low < high:
        # 分割數列，獲得基準值的最終位置
        pivot_index = _partition(arr, low, high)

        # 遞迴排序基準值左右兩側
        _quick_sort_helper(arr, low, pivot_index - 1)
        _quick_sort_helper(arr, pivot_index + 1, high)


def _partition(arr: List[int], low: int, high: int) -> int:
    """
    分割函數（Lomuto partition scheme）

    選擇最右側元素作為基準值，將數列分成兩部分

    Args:
        arr: 數列
        low: 起始索引
        high: 結束索引

    Returns:
        基準值的最終位置索引
    """
    # 選擇最右側元素作為基準值
    pivot = arr[high]

    # i 指向小於基準值區域的最後一個位置
    i = low - 1

    # 遍歷數列，將小於基準值的元素移到左側
    for j in range(low, high):
        if arr[j] <= pivot:
            i += 1
            arr[i], arr[j] = arr[j], arr[i]

    # 將基準值放到正確的位置
    arr[i + 1], arr[high] = arr[high], arr[i + 1]

    return i + 1


def quick_sort_random_pivot(arr: List[int]) -> List[int]:
    """
    使用隨機基準值的快速排序（避免最差情況）

    Args:
        arr: 待排序的整數數列

    Returns:
        排序後的數列
    """
    _quick_sort_random_helper(arr, 0, len(arr) - 1)
    return arr


def _quick_sort_random_helper(arr: List[int], low: int, high: int) -> None:
    """
    使用隨機基準值的快速排序輔助函數

    Args:
        arr: 待排序的數列
        low: 起始索引
        high: 結束索引
    """
    if low < high:
        # 隨機選擇基準值並與最後一個元素交換
        random_index = random.randint(low, high)
        arr[random_index], arr[high] = arr[high], arr[random_index]

        # 使用標準分割函數
        pivot_index = _partition(arr, low, high)

        # 遞迴排序
        _quick_sort_random_helper(arr, low, pivot_index - 1)
        _quick_sort_random_helper(arr, pivot_index + 1, high)


def quick_sort_verbose(arr: List[int], depth: int = 0) -> List[int]:
    """
    快速排序的詳細版本，會印出每一步的分割過程

    Args:
        arr: 待排序的整數數列
        depth: 遞迴深度（用於縮排顯示）

    Returns:
        排序後的數列
    """
    indent = "  " * depth

    if len(arr) <= 1:
        print(f"{indent}基礎情況：{arr}")
        return arr

    pivot = arr[len(arr) // 2]
    left = [x for x in arr if x < pivot]
    middle = [x for x in arr if x == pivot]
    right = [x for x in arr if x > pivot]

    print(f"{indent}基準值：{pivot}")
    print(f"{indent}分割：{arr}")
    print(f"{indent}  左側（< {pivot}）：{left}")
    print(f"{indent}  中間（= {pivot}）：{middle}")
    print(f"{indent}  右側（> {pivot}）：{right}")

    left_sorted = quick_sort_verbose(left, depth + 1) if left else []
    right_sorted = quick_sort_verbose(right, depth + 1) if right else []

    result = left_sorted + middle + right_sorted
    print(f"{indent}合併結果：{result}")

    return result


if __name__ == "__main__":
    # 測試案例1：一般未排序數列
    print("=" * 60)
    print("測試案例 1：一般未排序數列")
    print("=" * 60)
    test_arr1 = [64, 34, 25, 12, 22, 11, 90]
    print(f"排序前：{test_arr1}")
    sorted_arr1 = quick_sort(test_arr1)
    print(f"排序後：{sorted_arr1}")
    print(f"原數列：{test_arr1}（未修改）")

    # 測試案例2：已排序數列
    print("\n" + "=" * 60)
    print("測試案例 2：已排序數列")
    print("=" * 60)
    test_arr2 = [1, 2, 3, 4, 5, 6, 7]
    print(f"排序前：{test_arr2}")
    sorted_arr2 = quick_sort(test_arr2)
    print(f"排序後：{sorted_arr2}")

    # 測試案例3：反向排序數列
    print("\n" + "=" * 60)
    print("測試案例 3：反向排序數列")
    print("=" * 60)
    test_arr3 = [9, 8, 7, 6, 5, 4, 3, 2, 1]
    print(f"排序前：{test_arr3}")
    sorted_arr3 = quick_sort(test_arr3)
    print(f"排序後：{sorted_arr3}")

    # 測試案例4：包含重複元素
    print("\n" + "=" * 60)
    print("測試案例 4：包含重複元素")
    print("=" * 60)
    test_arr4 = [5, 2, 8, 2, 9, 1, 5, 5]
    print(f"排序前：{test_arr4}")
    sorted_arr4 = quick_sort(test_arr4)
    print(f"排序後：{sorted_arr4}")

    # 測試案例5：原地排序
    print("\n" + "=" * 60)
    print("測試案例 5：原地排序（會修改原數列）")
    print("=" * 60)
    test_arr5 = [38, 27, 43, 3, 9, 82, 10]
    print(f"排序前：{test_arr5}")
    quick_sort_inplace(test_arr5)
    print(f"排序後：{test_arr5}（原數列已修改）")

    # 測試案例6：隨機基準值排序
    print("\n" + "=" * 60)
    print("測試案例 6：隨機基準值排序")
    print("=" * 60)
    test_arr6 = [15, 3, 2, 1, 9, 5, 7, 8, 6]
    print(f"排序前：{test_arr6}")
    quick_sort_random_pivot(test_arr6)
    print(f"排序後：{test_arr6}")

    # 測試案例7：詳細排序過程展示
    print("\n" + "=" * 60)
    print("測試案例 7：詳細排序過程展示")
    print("=" * 60)
    test_arr7 = [5, 3, 8, 4, 2]
    print(f"初始數列：{test_arr7}\n")
    result = quick_sort_verbose(test_arr7)
    print(f"\n最終結果：{result}")
