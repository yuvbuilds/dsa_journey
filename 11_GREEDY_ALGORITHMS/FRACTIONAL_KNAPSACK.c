/*
 * Program: Solve the Fractional Knapsack Problem Using Greedy Ratio Sorting
 * Time Complexity: O(n^2) for sorting + O(n) for filling = O(n^2)
 * Space Complexity: O(1) auxiliary space
 */

#include <stdio.h>

// Structure representing an item with weight, value, and value-to-weight ratio
struct Item {
    double weight; // Weight of the item
    double value;  // Value of the item
    double ratio;  // Value per unit weight (value / weight)
};

// Helper function to swap two items
void swap(struct Item *a, struct Item *b) {
    struct Item temp = *a;
    *a = *b;
    *b = temp;
}

// Function to sort items in descending order of value-to-weight ratio
void sortByRatio(struct Item items[], int n) {
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - i - 1; j++) {
            if (items[j].ratio < items[j + 1].ratio) {
                swap(&items[j], &items[j + 1]);
            }
        }
    }
}

// Function to compute maximum achievable value when fractions are allowed
double fractionalKnapsack(struct Item items[], int n, double capacity) {
    // Sort items from highest value/weight ratio to lowest
    sortByRatio(items, n);

    double totalValue = 0.0;
    double remaining = capacity;

    // Take whole items first, then take a fraction of the next item if needed
    for (int i = 0; i < n && remaining > 0.0; i++) {
        if (items[i].weight <= remaining) {
            totalValue += items[i].value;
            remaining -= items[i].weight;
        } else {
            double fraction = remaining / items[i].weight;
            totalValue += items[i].value * fraction;
            remaining = 0.0; // Knapsack is now completely full
        }
    }

    return totalValue;
}

int main() {
    int n;
    double capacity;

    // Ask the user for the number of items
    printf("Enter the number of items: ");
    scanf("%d", &n);

    struct Item items[n]; // Array storing all items

    // Read weight and value, and compute value-to-weight ratio
    printf("Enter weight and value for %d items:\n", n);
    for (int i = 0; i < n; i++) {
        scanf("%lf %lf", &items[i].weight, &items[i].value);
        items[i].ratio = items[i].value / items[i].weight;
    }

    // Ask the user for knapsack capacity
    printf("Enter knapsack capacity: ");
    scanf("%lf", &capacity);

    // Compute and display maximum value rounded to 2 decimal places
    double maxValue = fractionalKnapsack(items, n, capacity);
    printf("Maximum value: %.2f\n", maxValue);

    return 0; // Indicate successful program execution
}
