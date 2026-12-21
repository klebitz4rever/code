bool palindrome( char *s ){
    int i = 0;
    int j = strlen(s) - 1;
    
    for ( i = 0; i < j; i++ ) { //构造循环，判断i与j下标对应值是否相同
        if (s[i] == s[j]){
            j--;
        }
        else {
            return 0;
        }
    }

    return 1;

}