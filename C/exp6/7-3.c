#include <stdio.h>

int main() {
    char character;
    int result = 0;
    int current_number = 0;
    char operator = '+';

    while ((character = getchar()) != '\n' && character != EOF) {
        if (character >= '0' && character <= '9') {
            current_number = current_number * 10 + (character - '0');
        } 
        else if (character == '+' || character == '-' || character == '*' || character == '/') {
            if (operator == '+') {
                result += current_number;
            } else if (operator == '-') {
                result -= current_number;
            } else if (operator == '*') {
                result *= current_number;
            } else if (operator == '/') {
                if (current_number == 0) {
                    printf("ERROR\n");
                    break;
                }
                result /= current_number;
            }
            
            // 更新运算符，重置当前数字
            operator = character;
            current_number = 0;
        } 
        else if (character == '=') {
            // 遇到等号，执行最后一次运算
            if (operator == '+') {
                result += current_number;
            } else if (operator == '-') {
                result -= current_number;
            } else if (operator == '*') {
                result *= current_number;
            } else if (operator == '/') {
                if (current_number == 0) {
                    printf("ERROR\n");
                    return 0;
                }
                result /= current_number;
            }
            printf("%d\n", result);
            return 0;
        } 
        else { //读入非法字符
            printf("ERROR\n");
            return 0;
        }
    }
    
    return 0;
}