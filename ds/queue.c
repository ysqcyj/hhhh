/*
 * 数据结构 4：循环队列（数组实现）
 * 牺牲一个存储单元区分队满与队空：
 *   队空：front == rear
 *   队满：(rear + 1) % cap == front
 * 支持：入队、出队、取队头、判空、判满、元素个数、遍历。
 * 编译：gcc queue.c -o queue.exe
 */
#include <stdio.h>
#include <stdlib.h>

typedef struct {
    int *data;
    int front;  /* 队头下标 */
    int rear;   /* 队尾下标（下一个可插入位置） */
    int cap;
} Queue;

void queue_init(Queue *q, int cap) {
    q->data = (int *)malloc(sizeof(int) * cap);
    q->front = 0;
    q->rear = 0;
    q->cap = cap;
}

int queue_is_empty(Queue *q) {
    return q->front == q->rear;
}

int queue_is_full(Queue *q) {
    return (q->rear + 1) % q->cap == q->front;
}

/* 入队，成功返回 1 */
int queue_enqueue(Queue *q, int val) {
    if (queue_is_full(q)) {
        return 0;
    }
    q->data[q->rear] = val;
    q->rear = (q->rear + 1) % q->cap;
    return 1;
}

/* 出队，结果存入 val，成功返回 1 */
int queue_dequeue(Queue *q, int *val) {
    if (queue_is_empty(q)) {
        return 0;
    }
    *val = q->data[q->front];
    q->front = (q->front + 1) % q->cap;
    return 1;
}

/* 取队头元素，不出队 */
int queue_front(Queue *q, int *val) {
    if (queue_is_empty(q)) {
        return 0;
    }
    *val = q->data[q->front];
    return 1;
}

int queue_size(Queue *q) {
    return (q->rear - q->front + q->cap) % q->cap;
}

/* 遍历输出（从队头到队尾） */
void queue_print(Queue *q) {
    int i = q->front;
    while (i != q->rear) {
        printf("%d ", q->data[i]);
        i = (i + 1) % q->cap;
    }
    printf("\n");
}

void queue_free(Queue *q) {
    free(q->data);
}

int main(void) {
    Queue q;
    int val, i;
    queue_init(&q, 6);   /* 容量 6，实际可存 5 个 */

    for (i = 1; i <= 5; i++) {
        queue_enqueue(&q, i * 10);
    }
    printf("队列元素：");
    queue_print(&q);
    printf("元素个数：%d\n", queue_size(&q));

    queue_dequeue(&q, &val);
    printf("出队一个：%d\n", val);
    queue_dequeue(&q, &val);
    printf("出队一个：%d\n", val);

    printf("剩余队列：");
    queue_print(&q);

    queue_enqueue(&q, 60);
    queue_enqueue(&q, 70);
    printf("再入队后：");
    queue_print(&q);
    printf("元素个数：%d\n", queue_size(&q));

    queue_free(&q);
    return 0;
}
