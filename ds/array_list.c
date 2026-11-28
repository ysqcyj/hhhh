/*
 * 数据结构 1：顺序表（动态数组）
 * 支持：按位置插入、按位置删除、按值查找、遍历、自动扩容。
 * 编译：gcc array_list.c -o array_list.exe
 */
#include <stdio.h>
#include <stdlib.h>

typedef struct {
    int *data;      /* 元素数组 */
    int size;       /* 当前元素个数 */
    int capacity;   /* 数组容量 */
} ArrayList;

/* 初始化顺序表 */
void list_init(ArrayList *list, int cap) {
    list->data = (int *)malloc(sizeof(int) * cap);
    list->size = 0;
    list->capacity = cap;
}

/* 按位置插入（pos 从 0 开始），成功返回 1 */
int list_insert(ArrayList *list, int pos, int val) {
    int i;
    int newCap;
    int *newData;
    if (pos < 0 || pos > list->size) {
        return 0;
    }
    /* 容量不足，扩容为原来的 2 倍 */
    if (list->size == list->capacity) {
        newCap = list->capacity * 2;
        newData = (int *)malloc(sizeof(int) * newCap);
        for (i = 0; i < list->size; i++) {
            newData[i] = list->data[i];
        }
        free(list->data);
        list->data = newData;
        list->capacity = newCap;
    }
    /* 元素后移 */
    for (i = list->size - 1; i >= pos; i--) {
        list->data[i + 1] = list->data[i];
    }
    list->data[pos] = val;
    list->size++;
    return 1;
}

/* 按位置删除，成功返回 1 */
int list_remove_at(ArrayList *list, int pos) {
    int i;
    if (pos < 0 || pos >= list->size) {
        return 0;
    }
    /* 元素前移 */
    for (i = pos; i < list->size - 1; i++) {
        list->data[i] = list->data[i + 1];
    }
    list->size--;
    return 1;
}

/* 按值查找，返回下标；未找到返回 -1 */
int list_find(ArrayList *list, int val) {
    int i;
    for (i = 0; i < list->size; i++) {
        if (list->data[i] == val) {
            return i;
        }
    }
    return -1;
}

/* 遍历输出 */
void list_print(ArrayList *list) {
    int i;
    for (i = 0; i < list->size; i++) {
        printf("%d ", list->data[i]);
    }
    printf("\n");
}

int main(void) {
    ArrayList list;
    list_init(&list, 4);

    list_insert(&list, 0, 10);
    list_insert(&list, 1, 20);
    list_insert(&list, 2, 30);
    list_insert(&list, 3, 40);
    list_insert(&list, 2, 25);   /* 容量已满，触发扩容 */
    printf("插入后：");
    list_print(&list);

    list_remove_at(&list, 1);
    printf("删除下标 1 后：");
    list_print(&list);

    printf("查找 25 的下标：%d\n", list_find(&list, 25));
    printf("查找 99 的下标：%d\n", list_find(&list, 99));
    printf("当前元素个数：%d\n", list.size);

    free(list.data);
    return 0;
}
