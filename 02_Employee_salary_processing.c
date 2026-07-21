#include <stdio.h> //hra 20%, da40%

int main()
{
    float salary, DA, HRA, Net_salary;
    printf("Enter the salary of the employee:");
    scanf("%f", &salary);
    HRA = salary * 20 / 100;
    DA = salary * 40 / 100;
    Net_salary = salary + HRA + DA;
    printf("%.2f\n", HRA);
    printf("%.2f\n", DA);
    printf("%.2f\n", Net_salary);
    return 0;
}