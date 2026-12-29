#include <stdio.h>

void printdigits( int n );

int main()
{
    int n;
    
    scanf("%d", &n);
    printdigits(n);

    return 0;
}

void printdigits(int n) {
    if (n < 0) {
        printf("-\n");
        n = -n;
    }
    if (n > 9) {
        printdigits(n / 10);  // 先递归处理高位
    }
    printf("%d\n", n % 10);  // 递归返回时打印当前位
}