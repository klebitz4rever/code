#include <stdio.h>

int fib( int n );
void PrintFN( int m, int n );
    
int main()
{
    int m, n, t;

    scanf("%d %d %d", &m, &n, &t);
    printf("fib(%d) = %d\n", t, fib(t));
    PrintFN(m, n);

    return 0;
}

int fib( int n ) {
    // 前两项均为1
    if (n == 1 || n == 2) {
        return 1;
    }
    
    // 使用迭代法计算第n项
    int a = 1, b = 1, c;
    for (int i = 3; i <= n; i++) {
        c = a + b;
        a = b;
        b = c;
    }
    return b;
}

void PrintFN( int m, int n ) {
    int found = 0; // 标志变量，记录是否找到Fibonacci数
    int i = 1;
    int current;
    
    // 从第1项开始逐个生成Fibonacci数
    while (1) {
        current = fib(i);
        
        // 如果当前数已经超过n，则结束循环
        if (current > n) {
            break;
        }
        
        // 如果当前数在[m, n]区间内，则输出
        if (current >= m) {
            if (found) {
                printf(" "); // 非第一个数，前面加空格
            }
            printf("%d", current);
            found = 1; // 标记已找到
        }
        i++;
    }
    
    // 如果区间内没有Fibonacci数，输出提示
    if (!found) {
        printf("No Fibonacci number");
    }
    printf("\n");
}