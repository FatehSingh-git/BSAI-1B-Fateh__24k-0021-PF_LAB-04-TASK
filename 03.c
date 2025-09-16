#include <stdio.h>

int main() {
    int scoops;
    float totalCost;

    // Ask the user
    printf("Enter how many scoops you want (1, 2, or 3): ");
    scanf("%d", &scoops);

    // Calculate cost based on scoops
    if (scoops == 1) {
        totalCost = 2.00;
        printf("You ordered %d scoop. Total cost: $%.2f\n", scoops, totalCost);
    } else if (scoops == 2) {
        totalCost = 3.50;
        printf("You ordered %d scoops. Total cost: $%.2f\n", scoops, totalCost);
    } else if (scoops == 3) {
        totalCost = 4.50;
        printf("You ordered %d scoops. Total cost: $%.2f\n", scoops, totalCost);
    } else {
        printf("Invalid number of scoops. Please choose 1, 2, or 3.\n");
    }

    return 0;
}

