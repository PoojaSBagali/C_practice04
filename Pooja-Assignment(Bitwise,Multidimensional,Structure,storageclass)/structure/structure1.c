/*Question 1 : Write a program to implement an inventory system. Store the item number, name, rate and quantity on hand in a structure. 
Accept the details for five items into a structure array and display the item name and its total price. 
At the end, display the grand total value of the inventory.*/

#include <stdio.h>

struct inventorysystem {
    int itemnumber;
    char itemname[100];
    float rate;
    float quantity;
};

void getdetails(struct inventorysystem *item) {
    printf("Enter item number: ");
    scanf("%d", &item->itemnumber);

    printf("Enter item name: ");
    scanf("%s", item->itemname);

    printf("Enter rate: ");
    scanf("%f", &item->rate);

    printf("Enter quantity: ");
    scanf("%f", &item->quantity);
}

int main() {
    int n=5;
    float grandTotal = 0;
    struct inventorysystem items[n];

    for(int i = 0; i < n; i++) {
        printf("\n--- Enter details for Item %d ---\n", i + 1);
        getdetails(&items[i]);
    }
    printf("\n-------------------------------------------------------------\n");
    printf("Item No\tItem Name\tRate\tQuantity\tTotal\n");
    printf("-------------------------------------------------------------\n");
    
    for(int i = 0; i < n; i++) {
        float total = items[i].rate * items[i].quantity;
    
        printf("%d\t%-10s\t%.2f\t%.2f\t\t%.2f\n",
               items[i].itemnumber,
               items[i].itemname,
               items[i].rate,
               items[i].quantity,
               total);
    
        grandTotal += total;
    }
    
    printf("-------------------------------------------------------------\n");
    printf(" \t\t\t\tGrand Total:\t%.2f\n", grandTotal);
    printf("-------------------------------------------------------------\n");

    return 0;
}
