/*
 * 洛谷 P1177 排序
 * 输入 n 个整数，按升序输出。n ≤ 100000，使用快速排序。
 */
#include <stdio.h>

int a[100001];

void quicksort(int left, int right) {
    int i = left, j = right;
    int pivot = a[(left + right) / 2];
    int t;
    while (i <= j) {
        while (a[i] < pivot) i++;
        while (a[j] > pivot) j--;
        if (i <= j) {
            t = a[i];
            a[i] = a[j];
            a[j] = t;
            i++;
            j--;
        }
    }
    if (left < j) quicksort(left, j);
    if (i < right) quicksort(i, right);
}

int main(void) {
    int n, i;
    scanf("%d", &n);
    for (i = 0; i < n; i++) {
        scanf("%d", &a[i]);
    }
    quicksort(0, n - 1);
    for (i = 0; i < n; i++) {
        printf("%d ", a[i]);
    }
    printf("\n");
    return 0;
}
