#include <stdio.h>

int narcissistic( int number );
void PrintN( int m, int n );
    
int main()
{
    int m, n;
  
    scanf("%d %d", &m, &n);
    if ( narcissistic(m) ) printf("%d is a narcissistic number\n", m);
    PrintN(m, n);
    if ( narcissistic(n) ) printf("%d is a narcissistic number\n", n);

    return 0;
}

int narcissistic( int number ){
    //统计number位数N，列表M用于倒序存储每一位数字
    int tempnumber = number;
    int N = 0;
    int M[5] = {0};
    for ( int i = 0; number > 0; i++ ){
        M[i] = number % 10;
        number /= 10;
        N++;
    }

    int result = 0;
    for ( int i = 0; i < N; i++ ){
        int power = 1;
        // 手写整数幂运算，避免 pow() 的浮点精度问题
        for ( int j = 0; j < N; j++ ) {
            power *= M[i];
        }
        result += power;
    }

    if ( result == tempnumber ){
        return 1;
    }
    else{
        return 0;
    }
}

void PrintN( int m, int n ){
    // 严格处理开区间 (m, n)，不包含端点
    for ( int i = m + 1; i < n; i++ ){ 
        if ( narcissistic(i) ){
            printf("%d\n", i);
        }
    }
}