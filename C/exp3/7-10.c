#include <stdio.h>
int main()
{
    int percentage, N, M = 0;
    int a[5] = {0};
    scanf("%d", &N);
    if (N > 1000) {
        return 0;
    }
    for (M = 0; M < N; M++) {
        scanf("%d", &percentage);
        if (percentage >= 90) {
            a[0]++;
        }
        else if (percentage >= 80 && percentage < 90) {
            a[1]++;
        }
        else if (percentage >= 70 && percentage < 80) {
            a[2]++;
        }
        else if (percentage >= 60 && percentage < 70) {
            a[3]++;
        }
        else {
            a[4]++;
        }
    }

    for (M = 0; M < 5; M++) {
        if (M > 0) {
            printf(" ");
        }
        printf("%d", a[M]);
    }

    return 0;
}