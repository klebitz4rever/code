#include <stdio.h> //还有bug没修完
int main()
{
    int n;
    int m; //m表示待插入数字
    scanf("%d", &n);
    int array[n+1];
    

    for ( int i = 0; i < n+1; i++ ){
        scanf("%d ", &array[i]); //将键入的有序数字压入array数组。其中，这些数字应当从小到大排列。数组最后一位空着，用于缓冲。    
    }

    scanf("%d", &m); //读取待插入的数字m

    for ( int i = 0; i < n; i++ ){
        if ( m > array[i] && m < array[i+1] ){
            for ( int j = n; j > i+1; j-- ){ //使用j作为下标，自后检索并且移动所有大于m的数字
                array[j] = array[j-1]; //将array[j-1]的值赋给array[j]
                array[i+1] = m;
            }
        }
    }

    //重新输出插入之后的数组
    for ( int i = 0; i < n+1; i++ ){
        printf("%d ", array[i]);
    }
    
    return 0;

}