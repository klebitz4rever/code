#include <stdio.h>

int main() {
    int m, n;
    scanf("%d %d", &m, &n);

    int found = 0;  // 标记是否找到完数

    for (int num = m; num <= n; num++) {
        int sum = 0;
        int factors[100];  // 存储因子
        int count = 0;

        // 找出 num 的所有真因子（不包括自身）
        for (int i = 1; i * i <= num; i++) {
            if (num % i == 0) {
                if (i != num) {          // i 是真因子
                    factors[count++] = i;
                    sum += i;
                }
                if (i != num / i && num / i != num) {  // 配对因子也是真因子
                    factors[count++] = num / i;
                    sum += num / i;
                }
            }
        }

        // 判断是否为完数
        if (sum == num) {
            found = 1;
            // 因子需要按递增顺序输出，先排序
            for (int i = 0; i < count - 1; i++) {
                for (int j = i + 1; j < count; j++) {
                    if (factors[i] > factors[j]) {
                        int temp = factors[i];
                        factors[i] = factors[j];
                        factors[j] = temp;
                    }
                }
            }
            // 按格式输出
            printf("%d = %d", num, factors[0]);
            for (int i = 1; i < count; i++) {
                printf(" + %d", factors[i]);
            }
            printf("\n");
        }
    }

    if (!found) {
        printf("None\n");
    }

    return 0;
}