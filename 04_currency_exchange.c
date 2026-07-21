#include<stdio.h>

int main(){
    int rupees , USD;
    printf("Enter amount in rupees");
    scanf("%d", &rupees);
    //Calculating rupees in USD 
    USD = rupees/86;
    printf("Amount in USD is : %d" ,USD );
    return 0;
}