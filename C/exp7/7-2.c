#include <stdio.h>
int main()
{
    int n;
    int m;
    scanf("%d" ,&n);

    int temp[n];

    for(int i = n-1; i >= 0; i--){
        scanf("%d" ,&m);
        temp[i] = m;
    }

    for (int i = 0; i < n; i++) {
        if (i < n - 1) {
            printf("%d ", temp[i]);
        } else {
            printf("%d", temp[i]);
        }
    }
    return 0;
}