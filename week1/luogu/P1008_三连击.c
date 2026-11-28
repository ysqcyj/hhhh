/*
 * 洛谷 P1008 [NOIP 1998 普及组] 三连击
 * 把 1~9 分成三个三位数，使三者构成 1:2:3 的比例，输出所有组合。
 * 枚举第一个三位数 x，校验 x、2x、3x 恰好各使用 1~9 一次（不含 0）。
 */
#include <stdio.h>

/* 把 x 的各位数字标记进 flag；若出现 0 或重复则返回 0 */
int used(int x, int flag[]) {
    int d;
    while (x > 0) {
        d = x % 10;
        if (d == 0 || flag[d]) {
            return 0;
        }
        flag[d] = 1;
        x /= 10;
    }
    return 1;
}

int main(void) {
    int x, i;
    int flag[10];
    for (x = 100; x <= 333; x++) {
        for (i = 0; i < 10; i++) {
            flag[i] = 0;
        }
        if (used(x, flag) && used(2 * x, flag) && used(3 * x, flag)) {
            printf("%d %d %d\n", x, 2 * x, 3 * x);
        }
    }
    return 0;
}
