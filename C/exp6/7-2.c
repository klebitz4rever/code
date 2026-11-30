#include <stdio.h>
int main()
{
    char character;
    int counter = 0;
    int in_word = 0; //判断是否位于句中非空格位，于句中则为1，于空格则为0


    while ((character = getchar())!= '\n'){ //在整句结束输入换行符\n之前，持续运行
        if (character != ' '){ //如果读取到的不是空格
            if (in_word == 0){
                in_word = 1;
                counter++;
            }
        }
        else{ //如果读取到了空格
            in_word = 0; //离开单词
        }
    }

    printf("%d\n", counter);

    return 0;
}