#include <stdio.h>

int main() {
    int n;
    scanf("%d", &n);
    
    int a[10][10] = {0};
    int top = 0, bottom = n - 1, left = 0, right = n - 1;
    int num = 1;
    
    while (top <= bottom && left <= right) {
        // 从左到右填充上边界
        for (int j = left; j <= right; j++) {
            a[top][j] = num++;
        }
        top++;
        
        // 从上到下填充右边界
        for (int i = top; i <= bottom; i++) {
            a[i][right] = num++;
        }
        right--;
        
        // 从右到左填充下边界（需判断是否还有行）
        if (top <= bottom) {
            for (int j = right; j >= left; j--) {
                a[bottom][j] = num++;
            }
            bottom--;
        }
        
        // 从下到上填充左边界（需判断是否还有列）
        if (left <= right) {
            for (int i = bottom; i >= top; i--) {
                a[i][left] = num++;
            }
            left++;
        }
    }
    
    // 按格式输出
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            printf("%3d", a[i][j]);
        }
        printf("\n");
    }
    
    return 0;
}