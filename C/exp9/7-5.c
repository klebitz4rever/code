#include <stdio.h>

struct number {
    float num1; //定义第一个分数
    float num2; //定义第二个分数
};

int main()
{
    int flag = -2; //定义flag作为判断大小的状态值
    struct number n1; //定义一个名为n1的结构用于存放比较用num

    int a1, b1, a2, b2;
    scanf("%d/%d", &a1, &b1);
    getchar();
    scanf("%d/%d", &a2, &b2);
    n1.num1 = 1.0 * a1 / b1;
    n1.num2 = 1.0 * a2 / b2;

    if (n1.num1 > n1.num2) {
        flag =  1;
    }
    else if (n1.num1 == n1.num2) {
        flag = 0;
    }
    else if (n1.num1 < n1.num2) {
        flag = -1;
    }

    switch(flag) {
        case 1: 
        printf("%d/%d > %d/%d", a1, b1, a2, b2);
        break;
        case 0:
        printf("%d/%d = %d/%d", a1, b1, a2, b2);
        break;
        case -1:
        printf("%d/%d < %d/%d", a1, b1, a2, b2);
        break;
    }

    return 0;
}