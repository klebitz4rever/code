#include <stdio.h>
int main()
{
    int percentage, N, M = 0;
    int level; // 多加的变量，用于 switch 判断
    int a[5] = {0};
    
    scanf("%d", &N);
    if (N > 1000) {
        return 0;
    }

    for (M = 0; M < N; M++) {
        scanf("%d", &percentage);
        level = percentage / 10; // 核心技巧：将分数映射为 0-10 的整数

        switch (level) {
            case 10: // 100分
            case 9:  // 90-99分
                a[0]++; // A
                break;
            case 8:  // 80-89分
                a[1]++; // B
                break;
            case 7:  // 70-79分
                a[2]++; // C
                break;
            case 6:  // 60-69分
                a[3]++; // D
                break;
            default: // 60分以下（0-59分，除以10后是 0-5）
                a[4]++; // E
                break;
        }
    }

    // 输出部分保持不变
    for (M = 0; M < 5; M++) {
        if (M > 0) {
            printf(" ");
        }
        printf("%d", a[M]);
    }

    return 0;
}