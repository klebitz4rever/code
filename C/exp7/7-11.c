#include <stdio.h>
int main()
{
    int m, n; //定义m和n来表示数组的行与列
    scanf("%d %d", &m, &n); //输入数组的行与列
    int array[m][n]; //定义二维数组，空余的最后一列用于存储各行所有元素之和
    int sum[m]; //定义一维数组sum用于存储各行的和

    for (int i = 0; i < m; i++ ){
        for (int j = 0; j < n; j++){
            scanf("%d", &array[i][j]); //键入二维数组元素
        }
    }

    for (int i = 0; i < m; i++){
        int row_sum = 0; //定义变量row_sum用于存储各行的和
        for (int j = 0; j < n; j++){
            row_sum += array[i][j]; //计算各行的和
        }
        sum[i] = row_sum; //将各行的和存储在sum数组中
    }
    for (int i = 0; i < m; i++){
        printf("%d\n", sum[i]); //输出每一行元素的和
    }

    return 0;


}