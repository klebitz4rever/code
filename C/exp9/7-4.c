#include <stdio.h>

struct book{
    char name[31]; //书名
    double price; //价格，正实数，题目保证没有价格相同的书
};

int main()
{
    int n;
    scanf("%d", &n); //给定n本书
    getchar(); //吸收scanf()函数遗留的换行符
    int idx_min = 0; //定义价格最低书本索引
    int idx_max = 0; //定义价格最高书本索引

    struct book b[n]; //定义n本书对应的结构
    for(int i = 0; i < n; i++) {
        scanf("%[^\n]", b[i].name); //输入书名，直到遇到换行符
        scanf("%lf", &b[i].price); //输入价格
        getchar(); //吸收输入价格行scanf()函数遗留的换行符
    }

    for(int i = 0; i < n; i++) { //先假定最低价格和最高价格索引都是0
        if(b[i].price < b[idx_min].price){ //如果当前书本价格低于最低价格书本价格
            idx_min = i;
        }
        if(b[i].price > b[idx_max].price){ //如果当前书本价格高于最高价格书本价格
            idx_max = i;
        }
    }

    printf("%.2lf, %s\n", b[idx_max].price, b[idx_max].name); //先输出价格最高书本的价格和书名
    printf("%.2lf, %s\n", b[idx_min].price, b[idx_min].name); //再输出价格最低书本的价格和书名

    return 0;
}