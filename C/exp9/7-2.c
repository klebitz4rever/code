#include <stdio.h>
//定义结构，对应格式 时：分：秒
//以hh:mm:ss的格式输出某给定时间再过n秒后的时间值（超过23:59:59就从0点开始计时）
struct time{
    int hour;
    int minute;
    int second;
};

int main()
{
    int n; //输入给出n
    struct time t;

    scanf("%d:%d:%d", &t.hour, &t.minute, &t.second);
    scanf("%d", &n);

    t.second = t.second + n;
    if (t.second >= 60){
        t.minute = t.minute + t.second / 60; //秒60进制转分钟
        t.second = t.second % 60; //秒转分钟取余
    }
    if (t.minute >= 60){
        t.hour = t.hour + t.minute / 60; //分钟60进制转小时
        t.minute = t.minute % 60; //分钟转小时取余
    }
    if (t.hour >= 24){
        t.hour = t.hour % 24; //小时24进制转0点
    }

    //输出需要补零
    printf("%02d:%02d:%02d\n", t.hour, t.minute, t.second); //输出格式hh:mm:ss
    return 0;
}
