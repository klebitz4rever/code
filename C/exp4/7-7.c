#include <stdio.h>

int main()
{
    int a, n;
    scanf("%d %d", &a, &n);

    int s = 0;
    int term = 0;

    for (int i = 1; i <= n; i++) {
        term = term * 10 + a;  // 构造当前项：a, aa, aaa, ...
        s += term;             // 累加到总和
    }

    printf("s = %d\n", s);

    return 0;
}