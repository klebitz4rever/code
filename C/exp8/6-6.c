void ArrayShift( int a[], int n, int m ) { //其中n表数组长度，m表向右偏移位数
    if ( n == 0 || m == 0 ){
        return;
    }
    //当m大于n时，等效于取余后m的值
    m = m % n;
    if ( m == 0 ) { //如果取余后m为0
        return;
    }
    
    //循环m次，每次右移一位
    for ( int step = 0; step < m; step++ ) {
        int last = a[n - 1];

        //自后往前，每个元素右移一位
        for (int i = n - 1; i > 0; i--) {
            a[i] = a[i - 1];
        }
        a[0] = last;
    }
    
}
