#include <stdio.h>
#include <math.h>

double funcos( double e, double x );

int main()
{    
    double e, x;

    scanf("%lf %lf", &e, &x);
    printf("cos(%.2f) = %.6f\n", x, funcos(e, x));
    
    return 0;
}

double funcos(double e, double x) {
    double term = 1.0;  // 当前项的值，初始为第0项：x^0 / 0! = 1
    double sum = 1.0;   // 累加和，初始为第0项
    int n = 0;          // 项数计数器
    
    // 循环条件：当前项的绝对值 >= e 时继续计算
    // 当某一项的绝对值 < e 时，循环结束，该项不再累加
    while (fabs(term) >= e) {
        n++;
        // 利用递推公式计算下一项
        // 上一项是 term，下一项 = -term * x^2 / ((2n-1) * 2n)
        // 注意：这里的 n 已经自增了，所以分母是 (2n-1)*(2n)
        term = -term * x * x / ((2 * n - 1) * (2 * n));
        sum += term;
    }
    
    return sum;
}