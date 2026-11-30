#include <stdio.h>

int gcd( int x, int y );

int main()
{
    int x, y;
    
    scanf("%d %d", &x, &y);
    printf("%d\n", gcd(x, y));
    
    return 0;
}

int gcd ( int x, int y )
{
    int temp;
    while ( y != 0 ){
        temp = x % y;
        x = y;
        y = temp;
    }
    return x;
}