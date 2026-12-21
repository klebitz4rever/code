#include <stdio.h>
int main()
{
    char str[81]; //str的最大长度不超过80
    int i = 0;
    int index = -1; //index为待查找字母的下标，如果index为-1则代表根本没有找到字母
    char target; //target为待查找的字母

    scanf("%c" , &target);

    getchar(); //丢弃掉第一行末尾的换行符
    
    while ((str[i] = getchar()) != '\n') { //将字符串压入数组str
        if (str[i] == target){
            index = i;
        }
        i++;
    }


    str[i] = '\0'; //在字符串末尾加上结束符

    if (index == -1) {
        printf("Not Found\n");
        return 0;
    }
    else {
        printf("index = %d\n", index);
        return 0;
    }
}