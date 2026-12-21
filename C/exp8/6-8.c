#include <stdio.h>
#define MAXN 20

void delchar( char *str, char c );
void ReadString( char s[] ); /* 由裁判实现，略去不表 */

int main()
{
    char str[MAXN], c;

    scanf("%c\n", &c);
    ReadString(str);
    delchar(str, c);
    printf("%s\n", str);
    
    return 0;
}

void delchar( char *str, char c ){
    int read = 0; //读取指针
    int write = 0; //写入指针

    while ( str[read] != '\0'){ //当读取到的内容不为结束符时，始终继续读取
        if( str[read] != c ){ //如果读取到了与字符变量c不相同的内容，则应当对其保留
            str[write] = str[read];
            write++;
        }
        read++;    
    }
    str[write] = '\0'; //最后在写入指针处补上结束符
}