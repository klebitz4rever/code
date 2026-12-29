#include <stdio.h>
#define MAXN 10

struct student{
    int num;
    char name[20];
    int score;
    char grade; //学生等第
};

int set_grade( struct student *p, int n );

int main()
{   struct student stu[MAXN], *ptr; //定义了MAXN个student结构，可以使用stu[i]来访问这些结构
    int n, i, count;
    
    ptr = stu;
    scanf("%d\n", &n);
    for(i = 0; i < n; i++){
       scanf("%d%s%d", &stu[i].num, stu[i].name, &stu[i].score); //通过循环来读取
    } 
   count = set_grade(ptr, n);
   printf("The count for failed (<60): %d\n", count);
   printf("The grades:\n"); 
   for(i = 0; i < n; i++)
       printf("%d %s %c\n", stu[i].num, stu[i].name, stu[i].grade);
    return 0;
}

int set_grade( struct student *p, int n ){
    int count = 0;
    int i; // 在函数内部定义自己的循环变量
    for(i = 0; i < n; i++){
        if ( p[i].score < 60 ){
            p[i].grade = 'D';
            count++;
        }
        else if ( p[i].score < 70 ){
            p[i].grade = 'C';
        }
        else if ( p[i].score < 85 ){
            p[i].grade = 'B';
        }
        else {
            p[i].grade = 'A';
        }
    }
    return count;
}