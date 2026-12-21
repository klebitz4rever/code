#include <stdio.h>
int main()
{
    int i = 0;
    int n = 0;
    char str[81]; //题目规定字符串的长度不会超过80
    int standard[26] = {0}; //当下标所指元素为1时代表元素已经出现过
    char new_str[81]; //定义一个新的数组以供输出
    int j = 0; //定义一个新的变量用于表示new_str数组下标
    int m = 0; //用于记录new_str数组的长度


    while ((str[i] = getchar()) != '\n'){ //将字符串压入数组
        i++;
    }
    n = i;
    i = 0;

    for (i = 0; i < n; i++) {
        if (str[i] >= 'A' && str[i] <= 'Z') {
            // 利用 ASCII 码的连续性，将大写字母转换为 0-25 的索引
            // 并在对应的桶中将其标记为 1
            if (standard[str[i] - 'A'] == 0) {
                new_str[j] = str[i];
                j++;
                standard[str[i] - 'A'] = 1; // 标记该字母已经出现过
            }
        }
    }
    m = j; //记录new_str数组的长度

    if (j == 0){ //如果全程没有记录下任何大写字母
        printf("Not Found\n");
        return 0; //直接结束程序
    }
    

    for (int k = 0; k < m; k++) { //按出现顺序输出，m 才是 new_str 的有效长度
        printf("%c", new_str[k]);
    }
    printf("\n");
    return 0;
}