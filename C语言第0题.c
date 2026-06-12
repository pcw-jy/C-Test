/*

输入10个整数，将其中最小的数与第一个数对换，把最大的数与最小的一个数对换。

编写三个函数：

（1）输入10个数

（2）进行处理

（3）输出10个数

所有函数的参数均用指针

*/
#include <stdio.h>

// 输入10个数，参数用指针
void input(int* arr, int n) {
    printf("请输入%d个整数：\n", n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }
}

// 处理函数：最小数与第一个数对换，最大数与最后一个数对换
void process(int* arr, int n) {
    int* min_ptr = arr; // 指向最小值的指针
    int* max_ptr = arr; // 指向最大值的指针

    // 找到最小和最大值的指针
    for (int i = 1; i < n; i++) {
        if (arr[i] < *min_ptr) {
            min_ptr = &arr[i];
        }
        if (arr[i] > *max_ptr) {
            max_ptr = &arr[i];
        }
    }

    // 先交换最小值和第一个元素
    int temp = *arr;
    *arr = *min_ptr;
    *min_ptr = temp;

    // 再交换最大值和最后一个元素
    // 注意：如果最大值原来在第一个位置，交换后它现在在min_ptr的位置，需要特殊处理
    if (max_ptr == arr) {
        max_ptr = min_ptr;
    }
    temp = arr[n - 1];
    arr[n - 1] = *max_ptr;
    *max_ptr = temp;
}

// 输出10个数，参数用指针
void output(int* arr, int n) {
    printf("处理后的数组为：\n");
    for (int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");
}

int main() {
    int arr[10];
    input(arr, 10);
    process(arr, 10);
    output(arr, 10);
    return 0;
}
