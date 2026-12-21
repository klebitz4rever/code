#include <stdio.h>
int main()
{
    char str[31]; //str的长度不会超过30，字符串末尾以#结束
    int i = 0;

    while ((str[i] = getchar()) != '#') {
        i++;
    } //将字符串压入数组str
    str[i] = '\0'; //字符串结尾的#被替换为'\0'
    i = 0; //需要重置i的值

    while ((str[i]) != '\0'){ //读取列表记录的字符串内容
        if (str[i] >= 'a' && str[i] <= 'z') { //记录的是小写字母，则转为大写字母
            str[i] -= 32;
        }
        else if (str[i] >= 'A' && str[i] <= 'Z') { //记录的是大写字母，则转为小写字母
            str[i] += 32;
        }
        i++;

    }

    printf("%s\n", str); //输出转化后的内容

}