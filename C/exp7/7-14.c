#include <stdio.h>

int main() {
    int n;
    scanf("%d", &n);

    int a[10][10] = {0};

    // 构建杨辉三角
    for (int i = 0; i < n; i++) {
        a[i][0] = 1;
        a[i][i] = 1;
        for (int j = 1; j < i; j++) {
            a[i][j] = a[i - 1][j - 1] + a[i - 1][j];
        }
    }

    // 格式化输出
    for (int i = 0; i < n; i++) {
        // 前导空格：N-1-i 个（关键修正点）
        for (int s = 0; s < n - 1 - i; s++) {
            printf(" ");
        }
        // 每个数字固定占4位
        for (int j = 0; j <= i; j++) {
            printf("%4d", a[i][j]);
        }
        printf("\n");
    }

    return 0;
}