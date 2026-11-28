/*
 * 洛谷 P1102 A-B 数对
 * 给定 n 个数和 C，统计满足 A - B = C 的数对个数。
 * 思路：排序后对每个 B，二分统计数值为 B + C 的元素个数。
 */
#include <stdio.h>

int a[200001];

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

/* 统计值 x 在数组中出现的次数（二分上下界） */
int count_num(int n, int x) {
    int l = 0, r = n - 1, low = n, high = -1;
    int mid;
    while (l <= r) {
        mid = (l + r) / 2;
        if (a[mid] >= x) {
            low = mid;
            r = mid - 1;
        } else {
            l = mid + 1;
        }
    }
    l = 0;
    r = n - 1;
    while (l <= r) {
        mid = (l + r) / 2;
        if (a[mid] <= x) {
            high = mid;
            l = mid + 1;
        } else {
            r = mid - 1;
        }
    }
    return high >= low ? high - low + 1 : 0;
}

int main(void) {
    int n, C, i;
    long long ans = 0;
    scanf("%d%d", &n, &C);
    for (i = 0; i < n; i++) {
        scanf("%d", &a[i]);
    }
    quicksort(0, n - 1);
    for (i = 0; i < n; i++) {
        ans += count_num(n, a[i] + C);
    }
    printf("%lld\n", ans);
    return 0;
}
