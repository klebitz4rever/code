#include <stdio.h>
int main()
{
    int n; //n在此表示输入的数字数量
    int max, min; //定义最大值和最小值
    int pointer_max, pointer_min; //定义最大值和最小值的下标

    scanf("%d", &n); //仅读入一次

    int array[n];

    for ( int i = 0; i < n; i++ ){ //构造循环来读取n次
        scanf("%d ", &array[i]); //将键入的数字依次压入数组array
    }

    max = array[0]; //赋值max为array数组的第一个元素，“假定最大值”
    min = array[0]; //赋值min为array数组的第一个元素，“假定最小值”
    pointer_max = 0; // 初始化最大值下标
    pointer_min = 0; // 初始化最小值下标

    for ( int i = 0; i < n; i++ ){
        if ( array[i] > max ){
            max = array[i];
            pointer_max = i; //保存最大值的下标
        } //最终，max保存的应该是数组array中的最大值
        if ( array[i] < min ){
            min = array[i];
            pointer_min = i; //保存最小值的下标
        }//最终，min保存的应该是数组array中的最小值
    }

    //交换最小值和第一个元素
    array[pointer_min] = array[0]; 
    array[0] = min;

    //   状态修正：如果最大值原本在首位(下标0)，它刚刚被换到了pointer_min的位置
    // 必须更新pointer_max，否则下一步交换会找错位置
    if (pointer_max == 0) {
        pointer_max = pointer_min; 
    }

    //交换最大值和最后一个元素
    array[pointer_max] = array[n - 1];
    array[n - 1] = max;

    //输出交换后的数组
    for ( int i = 0; i < n; i++ ){
        printf("%d ", array[i]);
    }

    return 0;
}