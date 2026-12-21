#include <stdio.h>

int main()
{
    int n;
    scanf("%d", &n);
    
    int array[n];
    for (int i = 0; i < n; i++) {
        scanf("%d", &array[i]); //将元素压入数组
    }
    
    int digit; //digit变量用于存放当前正在处理的数字
    int times = 0; //times变量用于记录某元素出现的最大次数
    int bucket[10] = {0}; //bucket（桶）数组用于记录每个数字(0-9)出现的次数

    for (int i = 0; i < n; i++) {
        digit = array[i]; //将当前数组元素赋值给digit
        
        //特殊情况处理：如果输入的数字本身是0，需要单独统计
        if (digit == 0) {
            bucket[0]++;
            continue;
        }

        //只要digit不为0，就继续提取数位
        while (digit != 0) {
            int temp_digit = digit % 10; //获取当前的个位数字
            bucket[temp_digit]++;        //对应位置的计数器加1
            digit /= 10;                 //去掉已经统计过的个位，继续处理下一位
        }
    }

    //遍历桶数组，找出出现的最大次数
    for (int i = 0; i < 10; i++) {
        if (bucket[i] > times) {
            times = bucket[i];
        }
    }

    printf("%d:", times);
    for (int i = 0; i < 10; i++) {
        //如果某个数字出现的次数等于最大次数，则输出该数字（下标i即为数字本身）
        if (bucket[i] == times) {
            printf(" %d", i); 
        }
    }
    printf("\n");

    return 0;
}