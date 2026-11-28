/*
 * 指针复习 1：指针基础 —— 地址、指针变量、解引用
 * 编译：gcc pointer_basics.c -o pointer_basics.exe
 */
#include <stdio.h>

int main(void) {
    int a = 10;
    int *p;        // p 是指向 int 类型的指针变量
    p = &a;        // & 取地址：把 a 的地址赋给 p

    printf("变量 a 的值 = %d\n", a);
    printf("变量 a 的地址 = %p\n", (void *)&a);
    printf("指针 p 保存的地址 = %p\n", (void *)p);
    printf("通过 *p 解引用取值 = %d\n", *p);

    // 通过指针修改 a 的值
    *p = 20;
    printf("修改后 a 的值 = %d\n", a);

    // 指针类型决定解引用时按几个字节解释
    double d = 3.14;
    double *q = &d;
    printf("d = %.2f, *q = %.2f\n", d, *q);

    return 0;
}
