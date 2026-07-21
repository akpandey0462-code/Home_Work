#include <stdio.h>

int main()
{
    int a, b, c, d, e, marks, total, average, percentage;
    printf("Enter the marks of five subject");
    // Enter the marks of five subjects.
    scanf("%d, %d, %d,%d,%d", &a, &b, &c, &d, &e);
    // Now calculating the total marks for all the five subject.
    total = a + b + c + d + e;
    // Now calculating the average of all the subjects.
    average = (a + b + c + d + e) / 2;
    // Now calculating the percentage of all the subjects
    percentage = total * 100 / 500; 
    //Printing the average, total and percentage obtained
    printf("the total marks obtained by the student is %d\n", total);
    printf("the average marks obtained by the student is %d\n", average);
    printf("the percentage obtained by the student is %d\n", percentage);
    return 0;
}