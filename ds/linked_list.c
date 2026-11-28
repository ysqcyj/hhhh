/*
 * 数据结构 2：单链表
 * 支持：头插、尾插、按值查找、按值删除、反转、遍历。
 * 编译：gcc linked_list.c -o linked_list.exe
 */
#include <stdio.h>
#include <stdlib.h>

typedef struct Node {
    int val;
    struct Node *next;
} Node;

/* 新建节点 */
Node *new_node(int val) {
    Node *node = (Node *)malloc(sizeof(Node));
    node->val = val;
    node->next = NULL;
    return node;
}

/* 头插法 */
void push_front(Node **head, int val) {
    Node *node = new_node(val);
    node->next = *head;
    *head = node;
}

/* 尾插法 */
void push_back(Node **head, int val) {
    Node *node = new_node(val);
    if (*head == NULL) {
        *head = node;
        return;
    }
    Node *p = *head;
    while (p->next != NULL) {
        p = p->next;
    }
    p->next = node;
}

/* 按值查找，返回节点指针；未找到返回 NULL */
Node *find(Node *head, int val) {
    Node *p = head;
    while (p != NULL) {
        if (p->val == val) {
            return p;
        }
        p = p->next;
    }
    return NULL;
}

/* 删除第一个值为 val 的节点，成功返回 1 */
int remove_value(Node **head, int val) {
    Node *p = *head;
    Node *prev = NULL;
    while (p != NULL) {
        if (p->val == val) {
            if (prev == NULL) {
                *head = p->next;       /* 删除头节点 */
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

/* 链表反转（三指针迭代） */
void reverse(Node **head) {
    Node *prev = NULL;
    Node *cur = *head;
    Node *next;
    while (cur != NULL) {
        next = cur->next;
        cur->next = prev;
        prev = cur;
        cur = next;
    }
    *head = prev;
}

/* 遍历输出 */
void print(Node *head) {
    Node *p = head;
    while (p != NULL) {
        printf("%d ", p->val);
        p = p->next;
    }
    printf("\n");
}

/* 释放整条链表 */
void free_list(Node *head) {
    Node *p;
    while (head != NULL) {
        p = head;
        head = head->next;
        free(p);
    }
}

int main(void) {
    Node *head = NULL;

    push_back(&head, 10);
    push_back(&head, 20);
    push_back(&head, 30);
    push_front(&head, 5);
    printf("链表：");
    print(head);

    printf("查找 20：%s\n", find(head, 20) != NULL ? "存在" : "不存在");
    printf("查找 99：%s\n", find(head, 99) != NULL ? "存在" : "不存在");

    remove_value(&head, 20);
    printf("删除 20 后：");
    print(head);

    reverse(&head);
    printf("反转后：");
    print(head);

    free_list(head);
    return 0;
}
