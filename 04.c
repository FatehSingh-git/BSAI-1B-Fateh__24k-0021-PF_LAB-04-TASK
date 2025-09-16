#include <stdio.h>

int main() {
    int scoops, coneType;
    float totalCost = 0.0;

    // Ask for scoops
    printf("Enter how many scoops you want (1, 2, or 3): ");
    scanf("%d", &scoops);

    // Cost based on scoops
    if (scoops == 1) {
        totalCost = 2.00;
    } else if (scoops == 2) {
        totalCost = 3.50;
    } else if (scoops == 3) {
        totalCost = 4.50;
    } else {
        printf("Invalid number of scoops.\n");
        return 0; // End program if invalid
    }

    // Ask for cone type
    printf("Choose a cone type:\n");
    printf("1. Regular Cone (+$0.50)\n");
    printf("2. Waffle Cone  (+$1.00)\n");
    printf("Enter your choice (1 or 2): ");
    scanf("%d", &coneType);

    // Add cone cost
    if (coneType == 1) {
        totalCost += 0.50;
    } else if (coneType == 2) {
        totalCost += 1.00;
    } else {
        printf("Invalid cone choice.\n");
        return 0; // End program if invalid
    }

    // Display final total
    printf("You ordered %d scoop(s) with a ", scoops);
    if (coneType == 1) {
        printf("Regular Cone.\n");
    } else {
        printf("Waffle Cone.\n");
    }
    printf("Total cost: $%.2f\n", totalCost);

    return 0;
}

