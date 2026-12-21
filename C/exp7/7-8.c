#include <stdio.h>
int main()
{
    int found = 0; //定义found变量，表示是否找到相同元素
    int n;
    scanf("%d", &n);
    int array1[n]; //定义数组1

    for (int i = 0; i < n; i++)
    {
        scanf("%d", &array1[i]); //填充数组1
    }

    int m;
    scanf("%d", &m);
    int array2[m]; //定义数组2

    for (int i = 0; i < m; i++)
    {
        scanf("%d", &array2[i]); //填充数组2
    }

    for (int i = 0; i < n; i++){
        for (int j = 0; j < m; j++){
            if (array1[i] == array2[j]){ //如果数组1中的元素等于数组2中的元素
                found = 1; //将found设置为1，表示找到了相同元素
                break; //跳出内层循环
            }

            
        }
        if (found == 0){ //如果没有找到相同元素
            printf("%d ", array1[i]); //输出数组1中的元素
        }
    }

}