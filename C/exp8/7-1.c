#include <stdio.h>
#include <string.h>

int main()
{
    int n;
    scanf("%d", &n);

    char str[n][80]; //给定n个字符串，每一个字符串的长度不会超过80

    for (int i = 0; i < n; i++) { //读入n个字符串
        scanf("%s", str[i]);
    }

    int min = 0; //最小字符串的下标
    for (int i = 0; i < n; i++){ //对字符串进行比较的循环
        if (strcmp(str[i], str[min]) < 0) { //如果当前字符串比最小字符串小
            min = i; //更新最小字符串的下标
        }
    }
    

    printf("Min is: %s", str[min]);
}