#include <stdio.h>
#define MAX_LEN 1024 //数组长度必须是编译期确定的常量，不能由运行时才知的输入长度决定
//这里define了MAX_LEN用于决定数组的长度

int main(void)
{
    char str[MAX_LEN];    //存放需要键入的字符串
    char newstr[MAX_LEN]; //存放过滤后的字符串，长度不会超过原串
    int i = 0;
    int j = 0;
    int k;
    int ch;
    int is_Hex = 0; //定义is_Hex用于对符号判断进行辅助
    int is_Negative = 0; //定义is_Negative用于判断是否为负数，如果在第一个十六进制字符之前存在字符“-”，则代表该数是负数。
    long long value = 0; //过滤后字符串对应的十进制值

    while ((ch = getchar()) != '\n' && ch != EOF) {
        if (i >= MAX_LEN - 1) { //预留一个位置给结束符'\0'，防止越界
            break;
        }
        str[i] = (char)ch;

        if (str[i] == '-' && is_Hex == 0) {
            is_Negative = 1;
            is_Hex = 1;
        }
        if ((str[i] >= '0' && str[i] <= '9') ||
            (str[i] >= 'A' && str[i] <= 'F') ||
            (str[i] >= 'a' && str[i] <= 'f')) {
                newstr[j] = str[i]; //过滤出有效字符，重组进newstr中
                j++;
                is_Hex = 1;
            }
        i++;
    }
    str[i] = '\0';
    newstr[j] = '\0';

    //十六进制转十进制：每读一位，前面的累积值乘16再加上这一位的值
    for (k = 0; k < j; k++) {
        int digit;
        if (newstr[k] >= '0' && newstr[k] <= '9') {
            digit = newstr[k] - '0';
        } else if (newstr[k] >= 'A' && newstr[k] <= 'F') {
            digit = newstr[k] - 'A' + 10;
        } else {
            digit = newstr[k] - 'a' + 10; //'a' ~ 'f'
        }
        value = value * 16 + digit;
    }

    if (is_Negative) {
        value = -value;
    }

    printf("%lld\n", value);
    return 0;
}