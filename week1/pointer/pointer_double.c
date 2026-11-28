/*
 * 指针复习 4：二级指针（指向指针的指针）
 * 场景：在函数中修改外层指针本身（如动态分配、链表头指针）。
 * 编译：gcc pointer_double.c -o pointer_double.exe
 */
#include <stdio.h>
#include <stdlib.h>

// 一级指针交换：交换两个 int 变量
void swap_int(int *x, int *y) {
    int t = *x;
    *x = *y;
    *y = t;
}

// 二级指针：在函数内修改外层指针指向的地址
void alloc_array(int **pp, int n) {
    int i;
    *pp = (int *)malloc(sizeof(int) * n);
    for (i = 0; i < n; i++) {
        (*pp)[i] = i * i;
    }
}

int main(void) {
    int a = 5, b = 9;
    int *pa = &a;
    int **ppa = &pa;        // ppa 是二级指针，指向指针 pa

    printf("a = %d，*pa = %d，**ppa = %d\n", a, *pa, **ppa);
    swap_int(&a, &b);
    printf("交换后 a = %d，b = %d\n", a, b);

    int *arr = NULL;
    int i;
    alloc_array(&arr, 5);   // 把 arr 的地址传给二级指针
    printf("动态数组：");
    for (i = 0; i < 5; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");
    free(arr);

    return 0;
}
