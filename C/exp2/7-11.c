#include <stdio.h>
int main() {
    double cost = 0.0;
    double price;
    int quantity;
    scanf("%d", &quantity);

    if ( quantity <= 0 ){
        printf("Invalid Value!");
        return 0;
    }

    if ( quantity <= 50 ){
        price = 0.53;
    }
    else{
        price = 0.58;
        cost += 50 * 0.53;
        quantity -= 50;
    }
    cost += price * quantity;

    printf("cost = %.2f\n", cost);
}