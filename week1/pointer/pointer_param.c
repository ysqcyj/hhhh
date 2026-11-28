/*
 * 指针复习 2：指针作函数参数 —— 在函数内部修改实参
 * 编译：gcc pointer_param.c -o pointer_param.exe
 */
#include <stdio.h>

// 错误写法：值传递，函数内交换的是副本，不影响实参
void swap_by_value(int x, int y) {
    int t = x;
    x = y;
    y = t;
}

// 正确写法：传地址，函数内通过指针修改原变量
void swap_by_pointer(int *x, int *y) {
    int t = *x;
    *x = *y;
    *y = t;
}

// 用指针同时返回多个结果
void min_max(int arr[], int n, int *min, int *max) {
    int i;
    *min = arr[0];
    *max = arr[0];
    for (i = 1; i < n; i++) {
        if (arr[i] < *min) *min = arr[i];
        if (arr[i] > *max) *max = arr[i];
    }
}

int main(void) {
    int a = 3, b = 8;

    swap_by_value(a, b);
    printf("值传递后：a = %d, b = %d（未交换）\n", a, b);

    swap_by_pointer(&a, &b);
    printf("指针传递后：a = %d, b = %d（已交换）\n", a, b);

    int arr[] = {12, 4, 29, 7, 18};
    int mn, mx;
    min_max(arr, 5, &mn, &mx);
    printf("数组最小值 = %d，最大值 = %d\n", mn, mx);

    return 0;
}
