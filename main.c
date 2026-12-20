/*
 * Disaster Relief Inventory Management System
 * KPR Institute of Engineering and Technology - AIML
 * C Programming, Assignment 2 (Mini Project)
 */
#include <stdio.h>
#include <string.h>

struct Item {
    char name[30];
    int quantity;
};

int main() {
    struct Item items[5] = {
        {"Food Packets", 100},
        {"Water Bottles", 150},
        {"Medicines", 50},
        {"Clothes", 80},
        {"Blankets", 60}
    };
    int choice, i, qty;

    do {
        printf("\n===== DISASTER RELIEF INVENTORY SYSTEM =====\n");
        printf("1. View Inventory\n");
        printf("2. Add Stock\n");
        printf("3. Distribute Items\n");
        printf("4. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                printf("\n--- Available Inventory ---\n");
                for (i = 0; i < 5; i++) {
                    printf("%s : %d\n", items[i].name, items[i].quantity);
                }
                break;
            case 2:
                printf("\nSelect Item (1-5): ");
                scanf("%d", &i);
                if (i < 1 || i > 5) {
                    printf("Invalid item!\n");
                    break;
                }
                printf("Enter quantity to add: ");
                scanf("%d", &qty);
                if (qty > 0) {
                    items[i - 1].quantity += qty;
                    printf("Stock added successfully!\n");
                } else {
                    printf("Invalid quantity!\n");
                }
                break;
            case 3:
                printf("\nSelect Item (1-5): ");
                scanf("%d", &i);
                if (i < 1 || i > 5) {
                    printf("Invalid item!\n");
                    break;
                }
                printf("Enter quantity to distribute: ");
                scanf("%d", &qty);
                if (qty > 0 && qty <= items[i - 1].quantity) {
                    items[i - 1].quantity -= qty;
                    printf("Items distributed successfully!\n");
                } else {
                    printf("Insufficient stock or invalid quantity!\n");
                }
                break;
            case 4:
                printf("Thank you!\n");
                break;
            default:
                printf("Invalid choice!\n");
        }
    } while (choice != 4);

    return 0;
}
