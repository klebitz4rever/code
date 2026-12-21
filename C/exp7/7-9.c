#include <stdio.h>

int main()
{
    int n;
    scanf("%d", &n);
    
    int array[1000]; // 题目说明 N <= 1000，直接开一个足够大的数组
    for (int i = 0; i < n; i++) {
        scanf("%d", &array[i]);
    }

    int maxCount = 0; // 记录出现的最大次数
    int maxNum = 0;   // 记录出现次数最多的那个整数

    // 外层循环：依次取出每一个数字作为“基准”
    for (int i = 0; i < n; i++) {
        int currentCount = 0; // 每次换一个基准数字，统计次数必须清零
        
        for (int j = 0; j < n; j++) {
            if (array[i] == array[j]) {
                currentCount++;
            }
        }
        
        if (currentCount > maxCount) {
            maxCount = currentCount;
            maxNum = array[i];
        }
    }

    // 按格式输出结果
    printf("%d %d\n", maxNum, maxCount);

    return 0;
}