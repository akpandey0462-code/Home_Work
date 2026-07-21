#include <stdio.h>

int main() {
    float weight, rate_per_kg;
    float delivery_cost, total_cost;



    printf("Enter product weight (in kg): ");
    scanf("%f", &weight);

    printf("Enter delivery rate per kg (in INR): ");
    scanf("%f", &rate_per_kg);

    delivery_cost = weight * rate_per_kg;
    printf("\nThe total cost for delivery is %.2f:", delivery_cost);


    return 0;
}
