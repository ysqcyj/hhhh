/*
 * 洛谷 P1046 陶陶摘苹果
 * 10 棵树的高度，陶陶伸手高度为 arm；arm + 30 >= 树高则能摘下，统计棵数。
 */
#include <stdio.h>

int main(void) {
    int h[10], i, arm, cnt = 0;
    for (i = 0; i < 10; i++) {
        scanf("%d", &h[i]);
    }
    scanf("%d", &arm);
    for (i = 0; i < 10; i++) {
        if (h[i] <= arm + 30) {
            cnt++;
        }
    }
    printf("%d\n", cnt);
    return 0;
}
