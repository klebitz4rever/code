void strmcpy( char *t, int m, char *s ) {
    if (m <= 0 || m > (int)strlen(t)){
        *s = '\0';
        return;
    }

    t = t + m - 1 ;

    while (*t != '\0') {
        *s = *t; //将t指向的字符赋给s指向的位置
        t++;
        s++;
    }

    *s = '\0';
}