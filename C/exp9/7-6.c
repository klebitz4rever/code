#include <stdio.h>
#include <math.h> // 引入数学库，使用 round 函数

struct vector { //将向量定义为结构数据，分量为x和y
    double x;
    double y;
};

int main()
{
    struct vector v1, v2; //定义两个向量结构体
    double x1, y1; //定义向量分量的和
    
    scanf("%lf %lf %lf %lf", &v1.x, &v1.y, &v2.x, &v2.y); //输入两个向量的分量
    
    x1 = v1.x + v2.x;
    y1 = v1.y + v2.y;

    // 核心修正：先放大10倍并四舍五入。
    // 如果四舍五入后结果是0，说明它保留一位小数后就是0，强制赋值为正的0.0，从而抹去负号。
    // 如果不是0，则除以10还原。
    if (round(x1 * 10) == 0) {
        x1 = 0.0;
    } else {
        x1 = round(x1 * 10) / 10.0;
    }

    if (round(y1 * 10) == 0) {
        y1 = 0.0;
    } else {
        y1 = round(y1 * 10) / 10.0;
    }
    
    printf("(%.1lf, %.1lf)", x1, y1); //保留一位小数
    return 0;
}