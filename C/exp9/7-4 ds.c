#include <stdio.h>
#include <string.h>

struct book{
    char name[31]; //书名
    double price; //价格，正实数，题目保证没有价格相同的书
};

int main()
{
    int n;
    scanf("%d", &n); //给定n本书
    while (getchar() != '\n') { } //清除n所在行的剩余字符

    int idx_min = 0; //定义价格最低书本索引
    int idx_max = 0; //定义价格最高书本索引

    struct book b[n]; //定义n本书对应的结构

    char line[128];
    for(int i = 0; i < n; i++) {
        if (fgets(line, sizeof(line), stdin) == NULL) {
            line[0] = '\0';
        }
        line[strcspn(line, "\r\n")] = '\0'; //去掉行尾换行

        double price;
        char *p = strrchr(line, ' '); //兼容"书名 价格"写在同一行的情况
        if (p != NULL && sscanf(p + 1, "%lf", &price) == 1) {
            *p = '\0'; //截断出书名
            b[i].price = price;
        } else {
            if (scanf("%lf", &b[i].price) != 1) { //价格单独占一行
                b[i].price = 0;
            }
            int c;
            while ((c = getchar()) != '\n' && c != EOF) { } //清除价格所在行剩余字符
        }

        strncpy(b[i].name, line, sizeof(b[i].name) - 1);
        b[i].name[sizeof(b[i].name) - 1] = '\0';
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