#include <stdio.h>

struct Product {
    int prd_id;
    char prd_name[100];
    int quantity;
    float price;
};

int main() {
    int n;
    printf("Enter number of products: ");
    scanf("%d", &n);

    struct Product p[n];
    float tot_val = 0.0;
    int max_qty_idx = 0, max_price_idx = 0;

    for (int i = 0; i < n; i++){
        printf("\nEnter details for Product %d:\n", i + 1);
        printf("Product ID: ");
        scanf("%d", &p[i].prd_id);
        printf("Product Name: ");
        scanf(" %99s", p[i].prd_name);
        printf("Quantity: ");
        scanf("%d", &p[i].quantity);
        printf("Price: ");
        scanf("%f", &p[i].price);

        tot_val += p[i].quantity * p[i].price;

        if (p[i].quantity> p[max_qty_idx].quantity){
            max_qty_idx = i;
        }
        if (p[i].price > p[max_price_idx].price){
            max_price_idx = i;
        }
    }
    printf("\nTotal Inventory Value: %.2f\n", tot_val);
    
    printf("\nProduct with Highest Quantity:\n");
    printf("ID: %d | Name: %s | Quantity: %d | Price: %.2f\n", p[max_qty_idx].prd_id, p[max_qty_idx].prd_name,
           p[max_qty_idx].quantity, p[max_qty_idx].price);

    printf("\nProduct with Highest Price:\n");
    printf("ID: %d | Name: %s | Quantity: %d | Price: %.2f\n", p[max_price_idx].prd_id, p[max_price_idx].prd_name,
           p[max_price_idx].quantity, p[max_price_idx].price);
    return 0;
}