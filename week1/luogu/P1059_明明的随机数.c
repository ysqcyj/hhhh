/*
 * 洛谷 P1059 明明的随机数
 * n 个随机数去重后按升序输出，先输出个数，再输出去重排序后的数字。
 */
#include <stdio.h>

int main(void) {
    int n, x, i, j, t, cnt = 0;
    int seen[1001] = {0};
    int a[1001];
    scanf("%d", &n);
    for (i = 0; i < n; i++) {
        scanf("%d", &x);
        if (!seen[x]) {
            seen[x] = 1;
            a[cnt++] = x;
        }
    }
    /* 冒泡升序 */
    for (i = 0; i < cnt - 1; i++) {
        for (j = 0; j < cnt - 1 - i; j++) {
            if (a[j] > a[j + 1]) {
                t = a[j];
                a[j] = a[j + 1];
                a[j + 1] = t;
            }
        }
    }
    printf("%d\n", cnt);
    for (i = 0; i < cnt; i++) {
        printf("%d ", a[i]);
    }
    printf("\n");
    return 0;
}
