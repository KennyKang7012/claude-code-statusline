"""
Merge Sort (合併排序) 實作

合併排序是一種分治法（Divide and Conquer）排序演算法。
將數列分成兩半，分別排序後再合併成一個有序數列。

時間複雜度：
- 最佳：O(n log n)
- 平均：O(n log n)
- 最差：O(n log n)
空間複雜度：O(n)
"""

from typing import List


def merge_sort(arr: List[int]) -> List[int]:
    """
    使用合併排序演算法對數列進行排序

    Args:
        arr: 待排序的整數數列

    Returns:
        排序後的新數列

    演算法步驟：
    1. 分割：將數列分成兩半
    2. 遞迴：對兩個子數列分別進行合併排序
    3. 合併：將兩個已排序的子數列合併成一個有序數列
    """
    # 基礎情況：如果數列長度小於等於1，已經是有序的
    if len(arr) <= 1:
        return arr

    # 分割：找到中間點
    mid = len(arr) // 2
    left_half = arr[:mid]
    right_half = arr[mid:]

    # 遞迴：對左右兩半分別進行排序
    left_sorted = merge_sort(left_half)
    right_sorted = merge_sort(right_half)

    # 合併：將兩個已排序的數列合併
    return merge(left_sorted, right_sorted)


def merge(left: List[int], right: List[int]) -> List[int]:
    """
    合併兩個已排序的數列

    Args:
        left: 已排序的左側數列
        right: 已排序的右側數列

    Returns:
        合併後的有序數列
    """
    result = []
    i = j = 0

    # 比較兩個數列的元素，將較小的元素加入結果
    while i < len(left) and j < len(right):
        if left[i] <= right[j]:
            result.append(left[i])
            i += 1
        else:
            result.append(right[j])
            j += 1

    # 將剩餘的元素加入結果
    # （因為兩個數列都已排序，剩餘元素必定大於已加入的所有元素）
    result.extend(left[i:])
    result.extend(right[j:])

    return result


def merge_sort_inplace(arr: List[int]) -> List[int]:
    """
    原地合併排序（修改原數列）

    Args:
        arr: 待排序的整數數列

    Returns:
        排序後的數列（同一個列表對象）
    """
    if len(arr) <= 1:
        return arr

    # 使用輔助函數進行原地排序
    _merge_sort_helper(arr, 0, len(arr) - 1)
    return arr


def _merge_sort_helper(arr: List[int], left: int, right: int) -> None:
    """
    合併排序的輔助函數，處理指定範圍的排序

    Args:
        arr: 待排序的數列
        left: 左邊界索引
        right: 右邊界索引
    """
    if left < right:
        mid = (left + right) // 2

        # 遞迴排序左右兩半
        _merge_sort_helper(arr, left, mid)
        _merge_sort_helper(arr, mid + 1, right)

        # 合併已排序的兩半
        _merge_inplace(arr, left, mid, right)


def _merge_inplace(arr: List[int], left: int, mid: int, right: int) -> None:
    """
    原地合併兩個已排序的子數列

    Args:
        arr: 數列
        left: 左子數列起始索引
        mid: 左子數列結束索引
        right: 右子數列結束索引
    """
    # 創建臨時數列來存儲左右兩半
    left_arr = arr[left:mid + 1]
    right_arr = arr[mid + 1:right + 1]

    i = j = 0
    k = left

    # 合併兩個數列
    while i < len(left_arr) and j < len(right_arr):
        if left_arr[i] <= right_arr[j]:
            arr[k] = left_arr[i]
            i += 1
        else:
            arr[k] = right_arr[j]
            j += 1
        k += 1

    # 複製剩餘元素
    while i < len(left_arr):
        arr[k] = left_arr[i]
        i += 1
        k += 1

    while j < len(right_arr):
        arr[k] = right_arr[j]
        j += 1
        k += 1


def merge_sort_verbose(arr: List[int], depth: int = 0) -> List[int]:
    """
    合併排序的詳細版本，會印出每一步的分割與合併過程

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

    mid = len(arr) // 2
    left_half = arr[:mid]
    right_half = arr[mid:]

    print(f"{indent}分割：{arr} -> {left_half} | {right_half}")

    # 遞迴排序
    left_sorted = merge_sort_verbose(left_half, depth + 1)
    right_sorted = merge_sort_verbose(right_half, depth + 1)

    # 合併
    result = merge(left_sorted, right_sorted)
    print(f"{indent}合併：{left_sorted} + {right_sorted} -> {result}")

    return result


if __name__ == "__main__":
    # 測試案例1：一般未排序數列
    print("=" * 60)
    print("測試案例 1：一般未排序數列")
    print("=" * 60)
    test_arr1 = [64, 34, 25, 12, 22, 11, 90]
    print(f"排序前：{test_arr1}")
    sorted_arr1 = merge_sort(test_arr1)
    print(f"排序後：{sorted_arr1}")
    print(f"原數列：{test_arr1}（未修改）")

    # 測試案例2：已排序數列
    print("\n" + "=" * 60)
    print("測試案例 2：已排序數列")
    print("=" * 60)
    test_arr2 = [1, 2, 3, 4, 5, 6, 7]
    print(f"排序前：{test_arr2}")
    sorted_arr2 = merge_sort(test_arr2)
    print(f"排序後：{sorted_arr2}")

    # 測試案例3：反向排序數列
    print("\n" + "=" * 60)
    print("測試案例 3：反向排序數列")
    print("=" * 60)
    test_arr3 = [9, 8, 7, 6, 5, 4, 3, 2, 1]
    print(f"排序前：{test_arr3}")
    sorted_arr3 = merge_sort(test_arr3)
    print(f"排序後：{sorted_arr3}")

    # 測試案例4：包含重複元素
    print("\n" + "=" * 60)
    print("測試案例 4：包含重複元素")
    print("=" * 60)
    test_arr4 = [5, 2, 8, 2, 9, 1, 5, 5]
    print(f"排序前：{test_arr4}")
    sorted_arr4 = merge_sort(test_arr4)
    print(f"排序後：{sorted_arr4}")

    # 測試案例5：原地排序
    print("\n" + "=" * 60)
    print("測試案例 5：原地排序（會修改原數列）")
    print("=" * 60)
    test_arr5 = [38, 27, 43, 3, 9, 82, 10]
    print(f"排序前：{test_arr5}")
    merge_sort_inplace(test_arr5)
    print(f"排序後：{test_arr5}（原數列已修改）")

    # 測試案例6：詳細排序過程展示
    print("\n" + "=" * 60)
    print("測試案例 6：詳細排序過程展示")
    print("=" * 60)
    test_arr6 = [5, 3, 8, 4, 2]
    print(f"初始數列：{test_arr6}\n")
    result = merge_sort_verbose(test_arr6)
    print(f"\n最終結果：{result}")
