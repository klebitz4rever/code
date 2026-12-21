#include <stdio.h>
int main()
{
    int n; //定义n
    if (scanf("%d", &n) != 1 || n <= 0){ //读入失败或n非法，按无鞍点处理
        printf("NONE\n");
        return 0;
    }

    int array[n][n]; //定义一个n阶数组
    for (int i = 0; i < n; i++){
        for (int j = 0; j < n; j++){
            if (scanf("%d", &array[i][j]) != 1){ //键入数组
                printf("NONE\n");
                return 0;
            }
        }
    }

    int rowMax[n]; //rowMax[i]：第i行的最大值
    int colMin[n]; //colMin[j]：第j列的最小值

    for (int i = 0; i < n; i++){
        rowMax[i] = array[i][0]; //用本行真实元素初始化，负数也正确
        for (int j = 0; j < n; j++){
            if (array[i][j] > rowMax[i]) rowMax[i] = array[i][j];
        }
    }

    for (int j = 0; j < n; j++){
        colMin[j] = array[0][j];
        for (int i = 0; i < n; i++){
            if (array[i][j] < colMin[j]) colMin[j] = array[i][j];
        }
    }

    int found = 0; //标记是否找到鞍点
    for (int i = 0; i < n && !found; i++){ //逐个检查每个元素（含最后一行最后一列）
        for (int j = 0; j < n; j++){
            if (array[i][j] == rowMax[i] && array[i][j] == colMin[j]){
                printf("%d %d\n", i, j); //输出鞍点位置（下标从0开始）
                found = 1;
                break; //题目保证至多一个鞍点
            }
        }
    }

    if (found == 0){
        printf("NONE\n"); //没有鞍点
    }
    return 0;
}