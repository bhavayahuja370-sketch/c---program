//units consumed and electricity bill calculation in c
#include <stdio.h>
int main() {
    int units;
    float bill;
    printf("enter number of units consumed:");
    scanf("%d", &units);
    if (units <= 100) {
        bill = units * 3.0;
    } else if (units <= 300) {
        bill = (100 * 3.0) + (units - 100) * 5.0;
    } else {
        bill = (100 * 3.0) + (200 * 5.0) + (units - 300) * 6.0;
    }
    printf("Electricity bill = Rs. %.2f\n", bill);
    return 0;   
}  
