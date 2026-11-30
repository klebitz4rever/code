#include <stdio.h>

int main() {
    double eps;
    // 读取精度
    scanf("%le", &eps);

    int i = 1;
    double sum = 1.0;      // 累加和，初始为第 0 项的值 1
    double term = 1.0;     // 当前项的值，初始为第 0 项的值 1

    while (term >= eps) {
        // 根据递推关系计算第 i 项：第 i 项 = 第 i-1 项 * (i / (2*i + 1))
        term = term * i / (2.0 * i + 1.0);
        
        // 将当前项累加到 sum 中（包含最后那一项小于 eps 的值）
        sum += term;
        
        i++;
    }

    double pi = sum * 2.0;

    // 按照格式输出，保留小数点后 5 位
    printf("PI = %.5f\n", pi);

    return 0;
}