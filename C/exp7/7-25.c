#include <stdio.h>
#include <string.h>

int main()
{
    char str[81];
    int ascii_char_count[256] = {0};

    //读取字符串
    fgets(str, sizeof(str), stdin);


    //遍历字符串
    for (int i = 0; i < strlen(str); i++) { 
        //遇到换行符或者结束符号停止
        if ( str[i] == '\n' || str[i] == '\0'){
            break;
        }
        ascii_char_count[(unsigned char)str[i]] = 1;
    }
    
        // 按照ASCII码从小到大遍历记录数组
    for (int i = 0; i < 256; i++) {
        if (ascii_char_count[i] == 1) {
            printf("%c", i); // 输出出现过的字符
        }
    }
    
    printf("\n");
    
    return 0;
}