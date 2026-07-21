#include <stdio.h>

int main()
{
    float a, b, c, subtotal, GST, total;
    printf("Enter the amount of A:");
    scanf("%f", &a);
    printf("Enter the amount of B:");
    scanf("%f", &b);
    printf("Enter the amount of C:");
    scanf("%f", &c);

    subtotal = a + b + c;
    GST = subtotal * 18 / 100;
    total = subtotal + GST;
    printf("%.2f\n", subtotal);
    printf("%.2f\n", GST);
    printf("%.2f\n", total);

    return 0;
}