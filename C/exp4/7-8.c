#include <stdio.h>
#include <stdlib.h>

int main()
{
    int randomNumber, N;
    scanf("%d %d", &randomNumber, &N);

    int times = 0;
    int guess;

    while (1) {
        scanf("%d", &guess);
        times++;

        if (guess < 0) {
            printf("Game Over\n");
            break;
        }

        if (guess < randomNumber) {
            printf("Too small\n");
        } else if (guess > randomNumber) {
            printf("Too big\n");
        } else {
            if (times == 1) {
                printf("Bingo!\n");
            } else if (times <= 3) {
                printf("Lucky You!\n");
            } else if (times <= N) {
                printf("Good Guess!\n");
            } else {
                printf("Game Over\n");
            }
            break;
        }

        if (times >= N) {
            printf("Game Over\n");
            break;
        }
    }

    return 0;
}