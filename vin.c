#include <stdio.h>

#define NUM_HOUSEHOLDS 10

int main() {
    int water[NUM_HOUSEHOLDS];
    int countAbove100 = 0;

    printf("=== Barangay Water Distribution Records ===\n\n");

    // Input water quantities
    for (int i = 0; i < NUM_HOUSEHOLDS; i++) {
        printf("Enter water quantity for Household %d (liters): ", i + 1);
        scanf("%d", &water[i]);
    }

    // Analyze water distribution
    printf("\n=== Water Distribution Analysis ===\n");

    for (int i = 0; i < NUM_HOUSEHOLDS; i++) {
        printf("Household %d: %d liters\n", i + 1, water[i]);

        if (water[i] >= 100) {
            countAbove100++;
        }
    }

    // Display summary
    printf("\n=== Summary ===\n");
    printf("Total households: %d\n", NUM_HOUSEHOLDS);
    printf("Households that received 100 liters or above: %d\n",
           countAbove100);
    printf("Households that received less than 100 liters: %d\n",
           NUM_HOUSEHOLDS - countAbove100);

    return 0;
}
