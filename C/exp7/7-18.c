#include <stdio.h>

int main() {
    // 题目要求不超过80个字符，加上字符串结束符'\0'，数组大小设为81比较安全
    char str[81]; 
    int count = 0;
    int i = 0;

    // 逐个读取字符，直到遇到换行符为止
    while ((str[i] = getchar()) != '\n') {
        i++;
    }
    // 手动添加字符串结束符
    str[i] = '\0'; 

    // 遍历字符串进行统计
    for (i = 0; str[i] != '\0'; i++) {
        // 判断是否为大写字母 (利用ASCII码特性)
        if (str[i] >= 'A' && str[i] <= 'Z') {
            // 判断是否不是元音字母
            if (str[i] != 'A' && str[i] != 'E' && str[i] != 'I' && str[i] != 'O' && str[i] != 'U') {
                count++;
            }
        }
    }

    printf("%d\n", count);
    return 0;
}