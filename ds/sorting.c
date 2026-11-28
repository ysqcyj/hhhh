/*
 * 数据结构 7：经典排序算法集合
 * 冒泡 / 选择 / 插入 / 快速 / 归并 / 堆排，统一对同一组数据排序并校验升序。
 * 编译：gcc sorting.c -o sorting.exe
 */
#include <stdio.h>

#define N 10

void swap(int *a, int *b) {
    int t = *a;
    *a = *b;
    *b = t;
}

/* 1. 冒泡排序 O(n^2)，稳定 */
void bubble_sort(int a[], int n) {
    int i, j, swapped;
    for (i = 0; i < n - 1; i++) {
        swapped = 0;
        for (j = 0; j < n - 1 - i; j++) {
            if (a[j] > a[j + 1]) {
                swap(&a[j], &a[j + 1]);
                swapped = 1;
            }
        }
        if (!swapped) break;
    }
}

/* 2. 选择排序 O(n^2)，不稳定 */
void selection_sort(int a[], int n) {
    int i, j, min;
    for (i = 0; i < n - 1; i++) {
        min = i;
        for (j = i + 1; j < n; j++) {
            if (a[j] < a[min]) min = j;
        }
        swap(&a[i], &a[min]);
    }
}

/* 3. 插入排序 O(n^2)，稳定 */
void insertion_sort(int a[], int n) {
    int i, j, key;
    for (i = 1; i < n; i++) {
        key = a[i];
        j = i - 1;
        while (j >= 0 && a[j] > key) {
            a[j + 1] = a[j];
            j--;
        }
        a[j + 1] = key;
    }
}

/* 4. 快速排序 O(n log n)，不稳定 */
void quick_sort(int a[], int left, int right) {
    int i = left, j = right;
    int pivot, t;
    if (left >= right) return;
    pivot = a[(left + right) / 2];
    while (i <= j) {
        while (a[i] < pivot) i++;
        while (a[j] > pivot) j--;
        if (i <= j) {
            t = a[i]; a[i] = a[j]; a[j] = t;
            i++; j--;
        }
    }
    quick_sort(a, left, j);
    quick_sort(a, i, right);
}

/* 归并辅助：合并两个有序段 */
void merge(int a[], int tmp[], int l, int m, int r) {
    int i = l, j = m + 1, k = l;
    while (i <= m && j <= r) {
        if (a[i] <= a[j]) tmp[k++] = a[i++];
        else tmp[k++] = a[j++];
    }
    while (i <= m) tmp[k++] = a[i++];
    while (j <= r) tmp[k++] = a[j++];
    for (i = l; i <= r; i++) a[i] = tmp[i];
}

/* 5. 归并排序 O(n log n)，稳定 */
void merge_sort(int a[], int tmp[], int l, int r) {
    int m;
    if (l >= r) return;
    m = (l + r) / 2;
    merge_sort(a, tmp, l, m);
    merge_sort(a, tmp, m + 1, r);
    merge(a, tmp, l, m, r);
}

/* 堆排辅助：下沉 */
void sift_down(int a[], int i, int n) {
    int largest = i, l = 2 * i + 1, r = 2 * i + 2, t;
    if (l < n && a[l] > a[largest]) largest = l;
    if (r < n && a[r] > a[largest]) largest = r;
    if (largest != i) {
        t = a[i]; a[i] = a[largest]; a[largest] = t;
        sift_down(a, largest, n);
    }
}

/* 6. 堆排序 O(n log n)，不稳定 */
void heap_sort(int a[], int n) {
    int i, t;
    for (i = n / 2 - 1; i >= 0; i--) sift_down(a, i, n);
    for (i = n - 1; i > 0; i--) {
        t = a[0]; a[0] = a[i]; a[i] = t;
        sift_down(a, 0, i);
    }
}

/* 校验是否升序 */
int is_sorted(int a[], int n) {
    int i;
    for (i = 1; i < n; i++) {
        if (a[i - 1] > a[i]) return 0;
    }
    return 1;
}

void print_arr(int a[], int n) {
    int i;
    for (i = 0; i < n; i++) {
        printf("%d ", a[i]);
    }
    printf("\n");
}

int main(void) {
    int src[N] = {49, 38, 65, 97, 76, 13, 27, 49, 58, 44};
    int a[N], tmp[N];
    int i;

    /* 冒泡 */
    for (i = 0; i < N; i++) a[i] = src[i];
    bubble_sort(a, N);
    printf("冒泡排序："); print_arr(a, N);
    printf("校验：%s\n\n", is_sorted(a, N) ? "升序正确" : "有误");

    /* 选择 */
    for (i = 0; i < N; i++) a[i] = src[i];
    selection_sort(a, N);
    printf("选择排序："); print_arr(a, N);
    printf("校验：%s\n\n", is_sorted(a, N) ? "升序正确" : "有误");

    /* 插入 */
    for (i = 0; i < N; i++) a[i] = src[i];
    insertion_sort(a, N);
    printf("插入排序："); print_arr(a, N);
    printf("校验：%s\n\n", is_sorted(a, N) ? "升序正确" : "有误");

    /* 快排 */
    for (i = 0; i < N; i++) a[i] = src[i];
    quick_sort(a, 0, N - 1);
    printf("快速排序："); print_arr(a, N);
    printf("校验：%s\n\n", is_sorted(a, N) ? "升序正确" : "有误");

    /* 归并 */
    for (i = 0; i < N; i++) a[i] = src[i];
    merge_sort(a, tmp, 0, N - 1);
    printf("归并排序："); print_arr(a, N);
    printf("校验：%s\n\n", is_sorted(a, N) ? "升序正确" : "有误");

    /* 堆排 */
    for (i = 0; i < N; i++) a[i] = src[i];
    heap_sort(a, N);
    printf("堆排序："); print_arr(a, N);
    printf("校验：%s\n", is_sorted(a, N) ? "升序正确" : "有误");

    return 0;
}
