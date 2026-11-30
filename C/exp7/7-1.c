#include <stdio.h>
int main()
{
    int found = 0;
    int number;
    int length;
    int target;

    scanf("%d %d", &length, &target);

    for (int i = 0; i < length; i++){
        scanf("%d" ,&number); //改用了scanf函数而不是getchar，避免仅读取一位数字的问题

        if (number == target){
            printf("%d" ,i);
            found = 1;
            break;
        }
    }

    if (found == 0){
        printf("Not Found");

    }

    return 0;

}