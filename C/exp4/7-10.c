#include <stdio.h>
#include <math.h>

int main() {
    long h, n;
    scanf("%ld %ld", &h, &n);

    if (n == 0) {
        printf("0.0 0.0\n");
        return 0;
    }

    double height = (double)h;
    // 第n次落地时经过的距离 = h + 2h*(1/2 + 1/4 + ... + 1/2^(n-1))
    // 利用等比数列求和：1/2 + 1/4 + ... + 1/2^(n-1) = 1 - 1/2^(n-1)
    // 所以 distance = h + 2h * (1 - 1/2^(n-1)) = 3h - h/2^(n-2)
    double distance = 3.0 * height - height / pow(2.0, (double)(n - 2));

    // 第n次反弹的高度 = h / 2^n
    double rebound = height / pow(2.0, (double)n);

    printf("%.1f %.1f\n", distance, rebound);
    return 0;
}