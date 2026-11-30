#include <stdio.h>
int main() 
{
    int n;
    scanf("%d", &n);
    double sum = 0;
    double temp;

    for ( int i = 1; i <= n; i++ ){
        temp = 1.0 / i;
        sum += temp;
    }
    printf("sum = %.6f\n", sum);
}
