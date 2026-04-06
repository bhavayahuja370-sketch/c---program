//sum and reverse of a 3-digit number in c
#include <stdio.h>
int main() {
    int n, sum, reverse, d1, d2, d3;

    printf("Enter a 3-digit number: ");
    scanf("%d", &n);

    d1 = n% 10;           
    d2 = (n / 10) % 10;      
    d3 = n / 100;             

    sum = d1 + d2 + d3;               
    reverse = d1 * 100 + d2 * 10 + d3; 

    printf("Sum of digits = %d\n", sum);
    printf("Reversed number = %d\n", reverse);

    return 0;
}