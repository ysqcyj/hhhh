/*
 * 洛谷 P1085 不高兴的津津
 * 7 天每天上下学时间（a 节、b 节），上课节数最多的那天最不高兴；
 * 并列最多时取最早的一天，输出星期几（1~7）。
 */
#include <stdio.h>

int main(void) {
    int a, b, i, best = 1, max = -1;
    for (i = 1; i <= 7; i++) {
        scanf("%d%d", &a, &b);
        if (a + b > max) {
            max = a + b;
            best = i;
        }
    }
    printf("%d\n", best);
    return 0;
}
