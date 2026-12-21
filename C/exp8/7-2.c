#include <stdio.h>
#include <string.h>

int main()
{
    char str[5][80];      // 5个字符串，每个最长80
    char temp[80];        // 交换时用的临时数组
    int i, j;

    // 1. 读入5个字符串（scanf的%s会自动跳过空格）
    for (i = 0; i < 5; i++) {
        scanf("%s", str[i]);
    }

    // 2. 选择排序：由小到大
    for (i = 0; i < 4; i++) {
        for (j = i + 1; j < 5; j++) {
            // strcmp > 0 表示 str[i] 字典序大于 str[j]，需要交换
            if (strcmp(str[i], str[j]) > 0) {
                strcpy(temp, str[i]);
                strcpy(str[i], str[j]);
                strcpy(str[j], temp);
            }
        }
    }

    // 3. 按题目要求输出
    printf("After sorted:\n");
    for (i = 0; i < 5; i++) {
        printf("%s\n", str[i]);
    }

    return 0;
}
