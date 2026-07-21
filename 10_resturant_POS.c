#include <stdio.h>

int main()
{
    int q_Pizza, q_Burger, q_Drink;
    float p_Pizza, p_Burger, p_Drink;
    float subtotal, gst, grandTotal;

    
    printf("Enter quantity of Pizza: ");
    scanf("%d", &q_Pizza);
    printf("Enter price of one Pizza: ");
    scanf("%f", &p_Pizza);

    printf("Enter quantity of Burger: ");
    scanf("%d", &q_Burger);
    printf("Enter price of one Burger: ");
    scanf("%f", &p_Burger);

    printf("Enter quantity of Cold Drink: ");
    scanf("%d", &q_Drink);
    printf("Enter price of one Cold Drink: ");
    scanf("%f", &p_Drink);

    subtotal = (q_Pizza * p_Pizza) + (q_Burger * p_Burger) + (q_Drink * p_Drink);

    gst = subtotal * 0.18;

    grandTotal = subtotal + gst;

    printf("Item         Qty   Price   Total\n");
    printf("Pizza        %d    %.2f   %.2f\n", q_Pizza, p_Pizza, q_Pizza * p_Pizza);
    printf("Burger       %d    %.2f   %.2f\n", q_Burger, p_Burger, q_Burger * p_Burger);
    printf("Cold Drink   %d    %.2f   %.2f\n", q_Drink, p_Drink, q_Drink * p_Drink);

    printf("Subtotal:               %.2f\n", subtotal);
    printf("GST (18%%):              %.2f\n", gst);
    printf("Grand Total:            %.2f\n", grandTotal);

    return 0;
}
