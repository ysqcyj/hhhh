/*
 * 洛谷 P1057 传球游戏
 * n 个人围成一圈，从 1 号开始传球，传 m 次后回到 1 号的方案数。
 * dp[i][j]：传 i 次到 j 号的方案数；
 * 每次只能从左右相邻的人传来。
 */
#include <stdio.h>

int dp[31][31];

int main(void) {
    int n, m, i, j, left, right;
    scanf("%d%d", &n, &m);
    dp[0][1] = 1;
    for (i = 1; i <= m; i++) {
        for (j = 1; j <= n; j++) {
            left = (j - 2 + n) % n + 1;   /* 左边相邻的人 */
            right = j % n + 1;            /* 右边相邻的人 */
            dp[i][j] = dp[i - 1][left] + dp[i - 1][right];
        }
    }
    printf("%d\n", dp[m][1]);
    return 0;
}
