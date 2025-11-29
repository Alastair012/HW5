#include <stdio.h>
#include <stdlib.h>

int binarySearch(int arr[], int low, int high, int key);

int main(void)
{
    int array[15];
    int i, key, result;


    for (i = 0; i < 15; i++)
        array[i] = 2 * i;

    printf("請輸入要搜尋的數字：");
    scanf("%d", &key);

    result = binarySearch(array, 0, 14, key);

    if (result != -1)
        printf("找到 %d，索引位置為：%d\n", key, result);
    else
        printf("找不到 %d。\n", key);

    return 0;
}

// ====================== Recursive Binary Search ======================
int binarySearch(int arr[], int low, int high, int key)
{
    if (low > high)
        return -1;  // 找不到

    int mid = (low + high) / 2;

    if (arr[mid] == key)
        return mid;  // 找到目標

    else if (key < arr[mid])
        return binarySearch(arr, low, mid - 1, key);  // 左半邊搜尋

    else
        return binarySearch(arr, mid + 1, high, key);  // 右半邊搜尋
}

