#include <stdio.h>
int main()
{
    // 题目要求不超过80个字符，加上字符串结束符'\0'，数组大小设为81比较安全
    char str[81]; 
    char standard_character = 0;
    int count = 0; //统计字符串中standard_character的数量
    int i = 0;

    // 逐个读取字符，直到遇到换行符为止
    while ((str[i] = getchar()) != '\n') {
        i++;
    }
    // 手动添加字符串结束符
    str[i] = '\0'; 

    scanf("%c", &standard_character);

    for (i = 0; str[i] != '\0'; i++){
        if (str[i] == standard_character){
            count++;
        }

    }

    printf("%d\n", count);

    return 0;
}