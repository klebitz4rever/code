#include <stdio.h>
int main()
{
    int n;
    scanf("%d", &n);

    int array[n];

    for ( int i = 0; i < n; i++ ){
        scanf("%d", &array[i]);
    }

    int result[n-1];

    for ( int j = 0; j < n-1; j++ ){
        result[j] = array[j+1] - array[j]; //用result数组来统计array数组中元素的差值
    }

    // 格式化输出结果
    for (int k = 0; k < n - 1; k++) {
        // 如果不是每行的第一个元素（即下标不是3的倍数），则在数字前打印一个空格
        if (k % 3 != 0) {
            printf(" ");
        }
        printf("%d", result[k]);
        
        // 如果是每行的第三个元素（即下标是3的倍数且不是最后一个元素），则换行
        if (k % 3 == 2 && k != n  - 2) {
            printf("\n");
        }
    }
    printf("\n"); // 确保程序结束时有一个换行符


    return 0;
}