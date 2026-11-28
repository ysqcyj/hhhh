/*
 * 洛谷 P1217 回文质数
 * 输出区间 [a, b] 内的所有回文质数（既是回文数又是质数）。
 */
#include <stdio.h>

/* 判断质数 */
int is_prime(int x) {
    int i;
    if (x < 2) return 0;
    for (i = 2; i * i <= x; i++) {
        if (x % i == 0) return 0;
    }
    return 1;
}

/* 判断回文数 */
int is_palindrome(int x) {
    int t = x, r = 0;
    while (t > 0) {
        r = r * 10 + t % 10;
        t /= 10;
    }
    return r == x;
}

int main(void) {
    int a, b, i;
    scanf("%d%d", &a, &b);
    for (i = a; i <= b; i++) {
        if (is_palindrome(i) && is_prime(i)) {
            printf("%d\n", i);
        }
    }
    return 0;
}
