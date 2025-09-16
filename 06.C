#include <stdio.h>

int main() {
    int scoops, coneType, day;
    char sprinkles;
    float totalCost = 0.0;

    // Ask for scoops
    printf("Enter how many scoops you want (1, 2, or 3): ");
    scanf("%d", &scoops);

    if (scoops == 1) {
        totalCost = 2.00;
    } else if (scoops == 2) {
        totalCost = 3.50;
    } else if (scoops == 3) {
        totalCost = 4.50;
    } else {
        printf("Invalid number of scoops.\n");
        return 0;
    }

    // Ask for cone type
    printf("Choose a cone type:\n");
    printf("1. Regular Cone (+$0.50)\n");
    printf("2. Waffle Cone  (+$1.00)\n");
    printf("Enter your choice (1 or 2): ");
    scanf("%d", &coneType);

    if (coneType == 1) {
        totalCost += 0.50;
    } else if (coneType == 2) {
        totalCost += 1.00;
    } else {
        printf("Invalid cone choice.\n");
        return 0;
    }

    // Ask for sprinkles
    printf("Do you want sprinkles? (Y/N): ");
    scanf(" %c", &sprinkles);

    if (sprinkles == 'Y' || sprinkles == 'y') {
        totalCost += 0.75;
    }

    // Ask for day of week
    printf("Enter the day of the week (1=Mon, 2=Tue, ..., 7=Sun): ");
    scanf("%d", &day);

    // Apply weekend discount
    if (day == 6 || day == 7) {
        totalCost = totalCost * 0.90; // 10% discount
        printf("\nWeekend Special: 10%% discount applied!\n");
    }

    // Final summary
    printf("\nOrder Summary:\n");
    printf("%d scoop(s) ", scoops);
    if (coneType == 1) {
        printf("with Regular Cone");
    } else {
        printf("with Waffle Cone");
    }
    if (sprinkles == 'Y' || sprinkles == 'y') {
        printf(" + Sprinkles");
    }
    printf("\nTotal cost: $%.2f\n", totalCost);

    return 0;
}

