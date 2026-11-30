#include <stdio.h>

int reverse( int number );
    
int main()
{
    int n;

    scanf("%d", &n);
    printf("%d\n", reverse(n));

    return 0;
}

int reverse( int number ){
    int temp;
    int result = 0;
    int flag = 1;

    if ( number < 0 ){
        number *= -1;
        flag = -1;
    }
    for ( int i = 0; number > 0; i++ ){
        temp = number % 10;
        number /= 10;
        result = result * 10 + temp;
    }
    
    result = result * flag;
    return result;
}
