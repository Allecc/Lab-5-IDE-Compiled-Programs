/*
 * Name: Alec Thomas
 * Student ID: 3015873
 * Lab #5: Programming Problem #1
 */

#include <stdio.h>

int main() {
    //all of the months will be stored in this
    char *months[] = {"January", "February", "March", "April", "May", "June", 
                      "July", "August", "September", "October", "November", "December"};
    
    // input values, which are hardcoded
    float sales[] = {23458.01, 40112.00, 56011.85, 37820.88, 37904.67, 60200.22, 
                     72400.31, 56210.89, 67230.84, 68233.12, 80950.34, 95225.22};

    // for every month, printing out the month and sales, all of which are for 2024
    printf("Monthly sales report for 2024:\n\nMonth     Sales\n");
    for (int i = 0; i < 12; i++) {
        printf("%s    $%.2f\n", months[i], sales[i]);
    }

    // summary of the sales, so min, max, total. every bit of information asked by instructions
    float min = sales[0];
    float max = sales[0];
    float total = 0;
    int min_idx = 0;
    int max_idx = 0;
    //for each month, if the sales are less than min, min becomes sales[i]
    for (int i = 0; i < 12; i++) {
        if (sales[i] < min) {
            min = sales[i];
            min_idx = i;
        }
        if (sales[i] > max) { // and if it was larger than the previous largest, it becomes the new largest
            max = sales[i];
            max_idx = i;
        }
        total += sales[i]; // adding the sales to the total sales
    }
    //all of the print statements for the sales summary, includes min, max, and average sales that were aquired from before. 
    printf("\nSales summary:\n");
    printf("Minimum sales: $%.2f (%s)\n", min, months[min_idx]);
    printf("Maximum sales: $%.2f (%s)\n", max, months[max_idx]);
    printf("Average sales: $%.2f\n", total / 12);

    // six-month moving average is calculated using sales[index] and is printed out
    printf("\nSix-Month Moving Average Report:\n");
    for (int i = 0; i < 7; i++) {
        float subtotal = 0;
        for (int j = i; j < i + 6; j++) {
            subtotal += sales[j];
        }
        printf("%s - %s $%.2f\n", months[i], months[i+5], subtotal / 6);
    }

    // sorted sales
    printf("\nSales Report (Highest to Lowest):\n\nMonth     Sales\n");
    // finding next highest
    for (int i = 0; i < 12; i++) {
        int best_idx = -1;
        float current_max = -1.0;
        
        for (int j = 0; j < 12; j++) {
            if (sales[j] > current_max) {
                current_max = sales[j];
                best_idx = j;
            }
        }
        printf("%s    $%.2f\n", months[best_idx], sales[best_idx]); //printing out the months and sales
        sales[best_idx] = -1.0; // marking it as used/found
    }

    return 0;
}