#include <stdio.h>

int main() {
    int sales[10];  
    int total = 0;  
    int average;  
    int highest, lowest;  
    int target = 500;  
    int count = 0;  
    int i;


    for (i = 0; i < 10; i++) {
        printf("Enter sale for transaction %d:", i + 1);
        scanf("%d", &sales[i]);
    }


    highest = sales[0];
    lowest = sales[0];


    for (i = 0; i < 10; i++) {


        total = total + sales[i];


        if (sales[i] > highest) {
            highest = sales[i];
        }
        if (sales[i] < lowest) {
            lowest = sales[i];
        }


        if (sales[i] >= target) {
            count = count + 1;
        } else {

        }
    }


    average = total / 10;


    printf("\n===== SALES REPORT =====\n");
    printf("All sales entered:\n");
    for (i = 0; i < 10; i++) {
        printf("Transaction %d: %d\n", i + 1, sales[i]);
    }

    printf("\nTotal sales: %d\n", total);
    printf("Average sale: %d\n", average);
    printf("Highest sale: %d\n", highest);
    printf("Lowest sale: %d\n", lowest);
    printf("Transactions that reached P500 or above: %d\n", count);

    return 0;
} 