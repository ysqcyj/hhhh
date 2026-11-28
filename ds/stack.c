/*
 * 数据结构 3：顺序栈（数组实现）
 * 支持：入栈、出栈、取栈顶、判空、判满、元素个数。
 * 编译：gcc stack.c -o stack.exe
 */
#include <stdio.h>
#include <stdlib.h>

typedef struct {
    int *data;
    int top;    /* 栈顶下标，-1 表示空栈 */
    int cap;
} Stack;

void stack_init(Stack *s, int cap) {
    s->data = (int *)malloc(sizeof(int) * cap);
    s->top = -1;
    s->cap = cap;
}

int stack_is_full(Stack *s) {
    return s->top == s->cap - 1;
}

int stack_is_empty(Stack *s) {
    return s->top == -1;
}

/* 入栈，成功返回 1 */
int stack_push(Stack *s, int val) {
    if (stack_is_full(s)) {
        return 0;
    }
    s->data[++s->top] = val;
    return 1;
}

/* 出栈，结果存入 val，成功返回 1 */
int stack_pop(Stack *s, int *val) {
    if (stack_is_empty(s)) {
        return 0;
    }
    *val = s->data[s->top--];
    return 1;
}

/* 取栈顶元素，不出栈 */
int stack_peek(Stack *s, int *val) {
    if (stack_is_empty(s)) {
        return 0;
    }
    *val = s->data[s->top];
    return 1;
}

int stack_size(Stack *s) {
    return s->top + 1;
}

void stack_free(Stack *s) {
    free(s->data);
}

int main(void) {
    Stack s;
    int val, i;
    stack_init(&s, 5);

    for (i = 1; i <= 5; i++) {
        stack_push(&s, i * 10);
    }
    printf("栈元素个数：%d\n", stack_size(&s));

    stack_peek(&s, &val);
    printf("栈顶元素：%d\n", val);

    printf("依次出栈：");
    while (stack_pop(&s, &val)) {
        printf("%d ", val);
    }
    printf("\n");
    printf("出栈后是否为空：%s\n", stack_is_empty(&s) ? "是" : "否");

    stack_free(&s);
    return 0;
}
