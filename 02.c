#include <stdio.h>

int main() {
    int scoops;
    float price = 2.00;

    // Ask the user how many scoops
    printf("Enter how many scoops you want: ");
    scanf("%d", &scoops);

    if (scoops == 1) {
        printf("Your total is $%.2f\n", price);
    } else if (scoops > 1) {
        printf("Please see our multi-scoop offers.\n");
    } else {
        printf("Invalid number of scoops.\n");
    }

    return 0;
}

