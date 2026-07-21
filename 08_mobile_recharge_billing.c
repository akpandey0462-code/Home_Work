#include <stdio.h>

int main() {
    float recharge_amount, gst, total_amount;

   
    printf("Enter the recharge amount (in INR): ");
    scanf("%f", &recharge_amount);

   
    gst = (18.0 / 100.0) * recharge_amount;

   
    total_amount = recharge_amount + gst;

    printf("GST of mobile recharge: %.2f\n", gst);
    printf("Total Payable Amount: ₹%.2f\n", total_amount);

    return 0;
}
