#include <stdio.h>
#define MAXN 10

void sort( int a[], int n );

int main()
{
    int i, n;
    int a[MAXN];
    
    scanf("%d", &n);
    for( i=0; i<n; i++ )
        scanf("%d", &a[i]);

    sort(a, n);

    printf("After sorted the array is:");
    for( i = 0; i < n; i++ )
        printf(" %d", a[i]);
    printf("\n");
        
    return 0;
}

void sort( int a[], int n ){
    int i, j, min; //定义的min将被用于选择排序的最小值下标

    for(i = 0; i < n-1; i++){
        min = i;
        for(j = i+1; j < n; j++){
            if ( a[j] < a[min] ){
                min = j;
            }
        }
        //执行交换
        int temp = a[i];
        a[i] = a[min];
        a[min] = temp;
    }
}