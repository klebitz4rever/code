#include <stdio.h>

int CountDigit( int number, int digit );
    
int main()
{
    int number, digit;

    scanf("%d %d", &number, &digit);
    printf("Number of digit %d in %d: %d\n", digit, number, CountDigit(number, digit));
    
    return 0;
}

int CountDigit ( int number, int digit )
{
    if ( number == 0 && digit == 0 ) //全部为0，返回1
        return 1;
    if( number < 0 ) //number小于0，sample等价
        number = -number;

    int temp, count = 0;
    while ( number > 0 )
    {
        temp = number % 10;
        if ( temp == digit )
            count++;
        number /= 10;
    }
    return count;
}