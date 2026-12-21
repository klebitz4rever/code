#include <stdio.h>
#define MAXN 10

int search( int list[], int n, int x );
    
int main()
{
    int i, index, n, x;
    int a[MAXN];

    scanf("%d", &n);
    for( i = 0; i < n; i++ )
        scanf("%d", &a[i]); //题目构造了一个for循环用于读取传入的数组
    scanf("%d", &x);
    index = search( a, n, x );
    if( index != -1 )
        printf("index = %d\n", index);
    else
        printf("Not found\n");
            
    return 0;
}


int search( int list[], int n, int x ){
    for (int i = 0; i < n; i++){
        if (list[i] == x){
            return i;
        }
    }
    return -1;

}