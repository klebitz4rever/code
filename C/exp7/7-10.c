#include <stdio.h>

int main()
{
    int m, n;
    scanf("%d %d", &m, &n);
    int array[m][n];

    for (int i = 0; i < m; i++){
        for (int j = 0; j < n; j++){
            scanf("%d", &array[i][j]);
        }
    }

    int flag = 0; // 用于标记是否找到了局部极大值

    for (int i = 1; i < m - 1; i++){
        for (int j = 1; j < n - 1; j++){
            if (array[i][j] > array[i-1][j] && 
                array[i][j] > array[i+1][j] && 
                array[i][j] > array[i][j-1] && 
                array[i][j] > array[i][j+1]) {
                //题目通常要求行号列号从1开始，所以是 i+1, j+1，并且需要避免i=0时i-1越界等问题
                printf("%d %d %d\n", array[i][j], i + 1, j + 1);
                flag = 1;
            }
        }
    }

    //循环结束后，如果标志仍为0，说明没有局部极大值
    if (flag == 0) {
        printf("None %d %d\n", m, n);
    }

    return 0;
}