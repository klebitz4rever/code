#include <stdio.h>
int main()
{
    int n;
    int m; //定义m，需要将数组方阵中的每个元素向右移动m位

    scanf("%d %d", &m, &n);
    int array[n][n]; //定义一个n*n的数组方阵

    for (int i = 0; i < n; i++){
        for (int j = 0; j < n; j++)
        {
            scanf("%d", &array[i][j]);
        }
    }

    m %= n; //移动m位等价于移动m%n位

    for (int i = 0; i < n; i++){
        for (int j = 0; j < n; j++)
        {
            //第j列来自原来的第(j-m+n)%n列
            printf("%d ", array[i][(j - m + n) % n]);
        }
        printf("\n");
    }

    return 0;
}