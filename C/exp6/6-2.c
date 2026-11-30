#include <stdio.h>
#include <math.h>

int prime( int p );
void Goldbach( int n );
    
int main()
{
    int m, n, i, cnt;

    scanf("%d %d", &m, &n);
    if ( prime(m) != 0 ) printf("%d is a prime number\n", m);
    if ( m < 6 ) m = 6;
    if ( m%2 ) m++;
    cnt = 0;
    for( i=m; i<=n; i+=2 ) {
        Goldbach(i);
        cnt++;
        if ( cnt%5 ) printf(", ");
        else printf("\n");
    }

    return 0;
}

#include <math.h>
#include <stdio.h>

int prime( int p ){
    if( p < 2 ){
        return 0;
    }
    if ( p == 2 ){
        return 1;
    }
    
    int limit = (int)sqrt((double)p); 
    
    for( int i = 2; i <= limit; i++ ){
        if( p % i == 0 ){
            return 0;
        }
    }
    return 1;
}

void Goldbach( int n ){
    for ( int i = 2; i <= n/2; i++ ){
        int j = n - i;
        if ( prime(i) && prime(j) ){
            printf("%d=%d+%d", n, i, j); 
            return; 
        }
    }
}