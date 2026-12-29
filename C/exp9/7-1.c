#include <stdio.h>

//定义结构，存放职员信息
struct staff{
    char name[10]; //姓名的长度不会超过10个字符，且不包含空白字符
    float basic_salary; //基本工资
    float floating_salary; //浮动工资
    float expenditure;    //支出
    float actual_salary; //实际工资，这是需要计算再输出的内容，并且需要保留二位小数
};

int main()
{

    int n; //定义n，对应n个职员
    scanf("%d", &n);

    struct staff s[n]; //定义一个长度为n的结构，对应n个职员

    for (int i = 0; i < n; i++) {
    //随后N行，每行给出一位职员的信息，格式为“姓名 基本工资 浮动工资 支出”
        scanf("%s %f %f %f", s[i].name, &s[i].basic_salary, &s[i].floating_salary, &s[i].expenditure); //通过循环来读取职员信息    
        s[i].actual_salary = s[i].basic_salary + s[i].floating_salary - s[i].expenditure; //计算实际工资，实际工资需要保留二位小数
    }

    for (int i = 0; i < n; i++){
        printf("%s %.2f\n", s[i].name, s[i].actual_salary);
    }
    
    return 0;
}