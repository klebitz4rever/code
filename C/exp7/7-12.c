#include <stdio.h>
int main()
{
    int array1[12] = {31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31}; //定义array1数组用于存储非闰年每月天数
    int array2[12] = {31, 29, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31}; //定义array2数组用于存储闰年每月天数
    int array = 0; //如果array为1，则为闰年
    int sum = 0; //定义sum变量用于存储输入日期是该年的第几天

    int year, month, day; //定义year、month、day变量用于存储输入的年份、月份和日期
    scanf("%d/%d/%d", &year, &month, &day); //输入年份、月份和日期  

    if (year % 4 == 0 && year % 100 != 0 || year % 400 == 0){ //判断是否为闰年
        array = 1;
    }

    if (array == 1){
        for (int i = 0; i < month - 1; i++){
            sum += array2[i]; //如果是闰年，则将array2数组中前month-1个月的天数相加
        } 
        sum += day; //再加上当月的天数
    }
    else{
        for (int i = 0; i < month - 1; i++){
            sum += array1[i]; //如果不是闰年，则将array1数组中前month-1个月的天数相加
        }
        sum += day; //再加上当月的天数
    }

    printf("%d", sum);

    return 0;
}
