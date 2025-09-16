#include <stdio.h>

int main() {
    int flavor, scoops, coneType, day, age, paymentMethod;
    char sprinkles;
    const char *flavorName;
    double baseCost = 0.0;
    double coneCost = 0.0;
    double sprinklesCost = 0.0;
    double subtotal = 0.0;
    double weekendDiscount = 0.0;
    double childDiscount = 0.0;
    double cardFee = 0.0;
    double total = 0.0;
    int freeTopping = 0;

    // 1) Flavor
    printf("Choose an ice cream flavor:\n");
    printf("1. Vanilla\n2. Chocolate\n3. Strawberry\n");
    printf("Enter your choice (1-3): ");
    if (scanf("%d", &flavor) != 1) return 0;

    if (flavor == 1) flavorName = "Vanilla";
    else if (flavor == 2) flavorName = "Chocolate";
    else if (flavor == 3) flavorName = "Strawberry";
    else {
        printf("Invalid flavor choice.\n");
        return 0;
    }

    // 2) Scoops
    printf("Enter how many scoops you want (1, 2, or 3): ");
    if (scanf("%d", &scoops) != 1) return 0;

    if (scoops == 1) baseCost = 2.00;
    else if (scoops == 2) baseCost = 3.50;
    else if (scoops == 3) baseCost = 4.50;
    else {
        printf("Invalid number of scoops. Choose 1, 2, or 3.\n");
        return 0;
    }

    // 3) Cone type
    printf("Choose a cone type:\n");
    printf("1. Regular Cone (+$0.50)\n2. Waffle Cone (+$1.00)\n");
    printf("Enter your choice (1 or 2): ");
    if (scanf("%d", &coneType) != 1) return 0;

    if (coneType == 1) coneCost = 0.50;
    else if (coneType == 2) coneCost = 1.00;
    else {
        printf("Invalid cone choice.\n");
        return 0;
    }

    // Free topping condition
    if (scoops == 3 && coneType == 2) {
        freeTopping = 1; // note: free, no cost change
    }

    // 4) Sprinkles (topping)
    printf("Do you want sprinkles? (Y/N): ");
    scanf(" %c", &sprinkles); // space before %c consumes newline
    if (sprinkles == 'Y' || sprinkles == 'y') sprinklesCost = 0.75;

    // Calculate subtotal (before discounts & fees)
    subtotal = baseCost + coneCost + sprinklesCost;

    // 5) Day (for weekend discount)
    printf("Enter the day of the week (1=Mon, 2=Tue, ..., 7=Sun): ");
    if (scanf("%d", &day) != 1) return 0;
    if (day < 1 || day > 7) {
        printf("Invalid day choice.\n");
        return 0;
    }
    if (day == 6 || day == 7) {
        weekendDiscount = subtotal * 0.10; // 10% off
    }

    // Apply weekend discount
    double afterWeekend = subtotal - weekendDiscount;

    // 6) Age (children under 12 get $1.00 off)
    printf("Enter your age: ");
    if (scanf("%d", &age) != 1) return 0;
    if (age < 0) {
        printf("Invalid age.\n");
        return 0;
    }
    if (age < 12) childDiscount = 1.00;

    double afterChild = afterWeekend - childDiscount;
    if (afterChild < 0.0) afterChild = 0.0; // prevent negative totals

    // 7) Payment method (card fee)
    printf("Choose payment method:\n1. Cash\n2. Card (+$0.50 fee)\n");
    printf("Enter your choice (1 or 2): ");
    if (scanf("%d", &paymentMethod) != 1) return 0;
    if (paymentMethod == 2) cardFee = 0.50;
    else if (paymentMethod != 1) {
        printf("Invalid payment method.\n");
        return 0;
    }

    total = afterChild + cardFee;

    // --------------- Print detailed receipt ----------------
    printf("\n-------------------- RECEIPT --------------------\n");
    printf("Flavor: %s\n", flavorName);
    printf("Scoops: %d\tBase cost: $%.2f\n", scoops, baseCost);
    printf("Cone: %s\tCone cost: $%.2f\n", (coneType == 1) ? "Regular" : "Waffle", coneCost);

    if (freeTopping) {
        printf("Special Offer: You get a free topping!\n");
    }

    if (sprinklesCost > 0.0) {
        printf("Sprinkles: Yes\tCost: $%.2f\n", sprinklesCost);
    } else {
        printf("Sprinkles: No\tCost: $0.00\n");
    }

    printf("Subtotal (before discounts & fees): $%.2f\n", subtotal);

    if (weekendDiscount > 0.0) {
        printf("Weekend Discount (10%%): -$%.2f\n", weekendDiscount);
    } else {
        printf("Weekend Discount: -$0.00\n");
    }

    printf("After Weekend Discount: $%.2f\n", afterWeekend);

    if (childDiscount > 0.0) {
        printf("Children's Discount (age < 12): -$%.2f\n", childDiscount);
    } else {
        printf("Children's Discount: -$0.00\n");
    }

    printf("After Child Discount: $%.2f\n", afterChild);

    if (cardFee > 0.0) {
        printf("Payment Method: Card\tFee: +$%.2f\n", cardFee);
    } else {
        printf("Payment Method: Cash\tFee: +$0.00\n");
    }

    printf("-------------------------------------------------\n");
    printf("FINAL TOTAL: $%.2f\n", total);
    printf("-------------------------------------------------\n");

    return 0;
}

