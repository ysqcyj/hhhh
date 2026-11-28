/*
 * 数据结构 5：哈希表（链地址法 / 拉链法）
 * 哈希函数：key % HASH_SIZE；每个桶挂一条单链表，处理冲突。
 * 支持：插入、查找、删除、遍历。
 * 编译：gcc hash_table.c -o hash_table.exe
 */
#include <stdio.h>
#include <stdlib.h>

#define HASH_SIZE 10

typedef struct HNode {
    int key;
    struct HNode *next;
} HNode;

HNode *table[HASH_SIZE];

/* 哈希函数 */
int hash_code(int key) {
    return key % HASH_SIZE;
}

/* 查找 key，返回节点指针；未找到返回 NULL */
HNode *hash_find(int key) {
    int idx = hash_code(key);
    HNode *p = table[idx];
    while (p != NULL) {
        if (p->key == key) {
            return p;
        }
        p = p->next;
    }
    return NULL;
}

/* 插入 key；已存在则不重复插入，成功返回 1 */
int hash_insert(int key) {
    int idx;
    HNode *node;
    if (hash_find(key) != NULL) {
        return 0;
    }
    idx = hash_code(key);
    node = (HNode *)malloc(sizeof(HNode));
    node->key = key;
    node->next = table[idx];
    table[idx] = node;
    return 1;
}

/* 删除 key，成功返回 1 */
int hash_remove(int key) {
    int idx = hash_code(key);
    HNode *p = table[idx];
    HNode *prev = NULL;
    while (p != NULL) {
        if (p->key == key) {
            if (prev == NULL) {
                table[idx] = p->next;
            } else {
                prev->next = p->next;
            }
            free(p);
            return 1;
        }
        prev = p;
        p = p->next;
    }
    return 0;
}

/* 遍历整张哈希表 */
void hash_print(void) {
    int i;
    HNode *p;
    for (i = 0; i < HASH_SIZE; i++) {
        printf("桶[%d]: ", i);
        p = table[i];
        while (p != NULL) {
            printf("%d ", p->key);
            p = p->next;
        }
        printf("\n");
    }
}

int main(void) {
    int keys[] = {12, 25, 37, 42, 55, 67, 72, 88, 95};
    int n = sizeof(keys) / sizeof(keys[0]);
    int i;

    for (i = 0; i < n; i++) {
        hash_insert(keys[i]);
    }
    printf("插入后的哈希表：\n");
    hash_print();

    printf("查找 37：%s\n", hash_find(37) != NULL ? "存在" : "不存在");
    printf("查找 100：%s\n", hash_find(100) != NULL ? "存在" : "不存在");

    hash_remove(37);
    hash_remove(12);
    printf("删除 37、12 后：\n");
    hash_print();

    return 0;
}
