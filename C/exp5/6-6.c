#include <stdio.h>

void pyramid( int n );

int main()
{    
    int n;   //n >= 1 && n <= 9

    scanf("%d", &n);
    pyramid(n);
    
    return 0;
}

void pyramid( int n ) {
    for (int i = 1; i <= n; i++) {
        // 1. 打印 n - i 个前导空格
        for (int j = 0; j < n - i; j++) {
            printf(" ");
        }
        
        // 2. 打印 i 个数字，每个数字后面带一个空格
        for (int j = 0; j < i; j++) {
            printf("%d ", i);
        }
        
        // 3. 每一行结束后换行
        printf("\n");
    }
}