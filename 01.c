#include <stdio.h>

int main() {
    int choice;

    printf("Choose an ice cream flavor:\n");
    printf("1. Vanilla\n");
    printf("2. Chocolate\n");
    printf("3. Strawberry\n");
    printf("Enter your choice: ");
    scanf("%d", &choice);

    switch(choice) {
        case 1:
            printf("You chose Vanilla.\n");
            break;
        case 2:
            printf("You chose Chocolate.\n");
            break;
        case 3:
            printf("You chose Strawberry.\n");
            break;
        default:
            printf("Invalid flavor.\n");
    }

    return 0;
}

