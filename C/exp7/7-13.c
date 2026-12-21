#include <stdio.h>

int main() {
    int T;
    scanf("%d", &T);
    
    while (T--) {
        int n;
        scanf("%d", &n);
        
        int a[10][10];
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < n; j++) {
                scanf("%d", &a[i][j]);
            }
        }
        
        // 判断是否为上三角矩阵
        int isUpper = 1;
        for (int i = 1; i < n && isUpper; i++) {       // 第0行对角线以下无元素，从第1行开始
            for (int j = 0; j < i; j++) {               // j < i 即主对角线以下
                if (a[i][j] != 0) {
                    isUpper = 0;
                    break;                              // 发现非零，立即跳出内层循环
                }
            }
        }
        
        printf("%s\n", isUpper ? "YES" : "NO");
    }
    
    return 0;
}