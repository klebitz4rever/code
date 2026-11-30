#include <stdio.h>

int factorsum( int number );
void PrintPN( int m, int n );
    
int main()
{
    int m, n;

    scanf("%d %d", &m, &n);
    if ( factorsum(m) == m ) printf("%d is a perfect number\n", m);
    if ( factorsum(n) == n ) printf("%d is a perfect number\n", n);
    PrintPN(m, n);

    return 0;
}

int factorsum( int number ) {
    int sum = 0;
    // 遍历 1 到 number-1，找出所有因子并累加
    for ( int i = 1; i < number; i++ ) {
        if ( number % i == 0 ) {
            sum += i;
        }
    }
    return sum;
}

void PrintPN( int m, int n ) {
    int found = 0; // 标志变量，记录是否找到完数
    
    for ( int num = m; num <= n; num++ ) {
        // 判断当前数是否为完数
        if ( factorsum(num) == num ) {
            found = 1;
            printf("%d = 1", num); // 1 一定是因子，先输出
            
            // 输出其余因子（从2开始到num-1）
            for ( int i = 2; i < num; i++ ) {
                if ( num % i == 0 ) {
                    printf(" + %d", i);
                }
            }
            printf("\n");
        }
    }
    
    // 如果区间内没有完数，输出提示
    if ( !found ) {
        printf("No perfect number\n");
    }
}