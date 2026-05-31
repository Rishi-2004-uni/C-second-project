#include <stdio.h>

int main() {
    char itemCode[15], description[50];
    double unitPrice, productCost, vat, nbt, netAmount;
    int quantity;

    printf("Please Enter Item Code   : ");
    scanf("%s", itemCode);
    printf("Please Enter Description : ");
    scanf(" %[^\n]s", description);
    printf("Please Enter Unit Price  : ");
    scanf("%lf", &unitPrice);
    printf("Please Enter Quantity    : ");
    scanf("%d", &quantity);

    productCost = unitPrice * quantity;
    vat = productCost * 0.12;
    nbt = (productCost + vat) * 0.02;
    netAmount = productCost + vat + nbt;

    printf("\n-----------------------------------------\n");
    printf("Product Purchasing Invoice\n");
    printf("-----------------------------------------\n");
    printf("Item Code          = %s\n", itemCode);
    printf("Description        = %s\n", description);
    printf("Unit Price         = %.2f\n", unitPrice);
    printf("Quantity           = %d\n", quantity);
    printf("Product Cost       = %.2f\n", productCost);
    printf("VAT (12%%)          = %.2f\n", vat);
    printf("NBT (2%%)           = %.2f\n", nbt);
    printf("-----------------------------------------\n");
    printf("Net Amount         = %.2f\n", netAmount);
    printf("-----------------------------------------\n");

    return 0;
 }
