#include <stdio.h>
int main()
{
    // 题目要求不超过80个字符，加上字符串结束符'\0'，数组大小设为81比较安全
    char str[81]; 
    int i = 0;
    int temp;

    // 逐个读取字符，直到遇到换行符为止
    while ((str[i] = getchar()) != '\n') {
        i++;
    }
    // 手动添加字符串结束符
    str[i] = '\0';
    temp = i; //统计最后一位的下标

    for (int j = temp - 1; j >= 0; j--) {
        printf("%c", str[j]);
    }

    return 0;
}