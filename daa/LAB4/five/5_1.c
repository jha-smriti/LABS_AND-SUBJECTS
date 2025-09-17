#include <stdio.h>
#include <stdlib.h>


typedef struct {
    int weight;
    int value;
} Item;


int compare(const void *a, const void *b) {
    double r1 = (double)((Item*)a)->value / ((Item*)a)->weight;
    double r2 = (double)((Item*)b)->value / ((Item*)b)->weight;
    if (r1 > r2) return -1;
    if (r1 < r2) return 1;
    return 0;
}


double fractionalKnapsack(int capacity, Item items[], int n) {
    
    qsort(items, n, sizeof(Item), compare);

    double totalValue = 0.0;
    for (int i = 0; i < n; i++) {
        if (capacity == 0) break;
        
        if (items[i].weight <= capacity) {
            
            capacity -= items[i].weight;
            totalValue += items[i].value;
        } else {
            
            totalValue += items[i].value * ((double)capacity / items[i].weight);
            capacity = 0;
        }
    }
    return totalValue;
}

int main() {
    int n = 3; 
    int capacity = 50; 
    Item items[] = { {60, 100}, {100, 20}, {120, 30} }; 

    double maxValue = fractionalKnapsack(capacity, items, n);
    printf("Maximum value in Knapsack = %.2f\n", maxValue);

    return 0;
}