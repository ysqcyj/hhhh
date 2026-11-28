/*
 * 指针复习 3：指针与数组
 * 数组名是首元素地址；指针可以做加减移动；数组传参本质传的是指针。
 * 编译：gcc pointer_array.c -o pointer_array.exe
 */
#include <stdio.h>

// 数组作参数时退化为指针，需额外传入长度
int sum_array(int *arr, int n) {
    int i, s = 0;
    for (i = 0; i < n; i++) {
        s += arr[i];        // arr[i] 等价于 *(arr + i)
    }
    return s;
}

int main(void) {
    int a[] = {1, 2, 3, 4, 5};
    int n = 5;
    int *p = a;            // 数组名 a 即首元素地址 &a[0]
    int i;

    // 下标方式遍历
    printf("下标遍历：");
    for (i = 0; i < n; i++) {
        printf("%d ", a[i]);
    }
    printf("\n");

    // 指针方式遍历：p 每 +1 指向下一个元素
    printf("指针遍历：");
    for (p = a; p < a + n; p++) {
        printf("%d ", *p);
    }
    printf("\n");

    // 指针运算：p + k 跳过 k 个元素
    p = a;
    printf("*(a + 2) = %d，*(p + 3) = %d\n", *(a + 2), *(p + 3));

    printf("数组求和 = %d\n", sum_array(a, n));

    return 0;
}
