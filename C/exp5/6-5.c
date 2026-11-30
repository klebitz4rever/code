#include <stdio.h>
#include <math.h>

int prime( int p );
int PrimeSum( int m, int n );
    
int main()
{
    int m, n, p;

    scanf("%d %d", &m, &n);
    printf("Sum of ( ");
    for( p=m; p<=n; p++ ) {
        if( prime(p) != 0 )
            printf("%d ", p);
    }
    printf(") = %d\n", PrimeSum(m, n));

    return 0;
}

int prime( int p )
{
    int i, flag = 1;

    if( p < 2 )
        flag = 0;
    else {
        for( i=2; i<=sqrt(p); i++ ) {
            if( p%i == 0 ) {
                flag = 0;
                break;
            }
        }
    }
    return flag;
}

int PrimeSum( int m, int n )
{
    int p, sum = 0;
    
    if( m == n && prime(m) != 0 )
        return m;
    for( p=m; p<n; p++ )
    {
        if(prime(p) != 0)
            sum += p;
    }
    return sum;
}