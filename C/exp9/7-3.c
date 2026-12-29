#include <stdio.h>

struct student{
    char num[6]; //学号是由五个数字组成的字符串
    char name[11]; //姓名是长度小于10的不包含空白字符的字符串
    int score; //成绩是[0,100]区间之内的整数
};

int main()
{
    int n; //给定N个学生的基本信息
    scanf("%d", &n); //输入n

    float average = 0; //学生的平均成绩，待计算

    struct student s[n]; //定义长度为n的结构，对应n个学生
    for (int i = 0; i < n; i++) {
        scanf("%s %s %d", s[i].num, s[i].name, &s[i].score); //输入n个学生的基本信息
    }

    for (int i = 0; i < n; i++) {
        average += s[i].score; //累加n个学生的成绩
    }
    average /= n * 1.0; //计算n个学生的平均成绩
    printf("%.2f\n", average); //输出n个学生的平均成绩，精确到小数点后2位

    for (int i = 0; i < n; i++) { //读取，比较并输出低于平均分的学生的姓名和学号，间隔一个空格
        if (s[i].score < average) {
            printf("%s %s\n", s[i].name, s[i].num);
        }
    }
    return 0;

}