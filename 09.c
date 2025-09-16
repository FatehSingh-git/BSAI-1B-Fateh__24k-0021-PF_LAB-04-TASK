#include <stdio.h>

int main() {
    int scoops, coneType, day, age, paymentMethod;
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

    // ?? Free topping condition
    if (scoops == 3 && coneType == 2) {
        printf("\n?? You get a free topping!\n");
    }

    // Ask for sprinkles
    printf("Do you want sprinkles? (Y/N): ");
    scanf(" %c", &sprinkles);

    if (sprinkles == 'Y' || sprinkles == 'y') {
        totalCost += 0.75;
    }

    // Ask for day of week
    printf("Enter the day of the week (1=Mon, ..., 7=Sun): ");
    scanf("%d", &day);

    if (day == 6 || day == 7) {
        totalCost *= 0.90; // 10% discount
        printf("\nWeekend Special: 10%% discount applied!\n");
    }

    // Ask for user's age
    printf("Enter your age: ");
    scanf("%d", &age);

    if (age < 12) {
        totalCost -= 1.00; // $1 discount
        if (totalCost < 0) totalCost = 0;
        printf("Children's Discount: $1.00 off applied!\n");
    }

    // Ask for payment method
    printf("Choose payment method:\n");
    printf("1. Cash\n");
    printf("2. Card (+$0.50 fee)\n");
    printf("Enter your choice (1 or 2): ");
    scanf("%d", &paymentMethod);

    if (paymentMethod == 2) {
        totalCost += 0.50;
        printf("Card payment fee: $0.50 added.\n");
    } else if (paymentMethod != 1) {
        printf("Invalid payment method.\n");
        return 0;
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
    printf("\nFinal Total cost: $%.2f\n", totalCost);

    return 0;
}

