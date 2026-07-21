#include<stdio.h>

int main(){
    int p, r,t, si;
    printf("Enter your principle amount");
    scanf("%d", &p);
    printf("Enter your rate");
    scanf("%d", &r);
    printf("Enter your time period");
    scanf("%d", &t);

    si=(p*r*t)/100;
    printf("Simple intrest is : %d" , si);
    return 0;
}