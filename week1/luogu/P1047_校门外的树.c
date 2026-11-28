/*
 * 洛谷 P1047 校门外的树
 * 路长 L，M 个区间 [a,b] 内的树被移除（标记），统计最后剩余树的棵数。
 */
#include <stdio.h>

int main(void) {
    int L, M, a, b, i, j, cnt = 0;
    int tree[10001] = {0};
    scanf("%d%d", &L, &M);
    for (i = 0; i < M; i++) {
        scanf("%d%d", &a, &b);
        for (j = a; j <= b; j++) {
            tree[j] = 1;
        }
    }
    for (i = 0; i <= L; i++) {
        if (tree[i] == 0) {
            cnt++;
        }
    }
    printf("%d\n", cnt);
    return 0;
}
