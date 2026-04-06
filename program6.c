//check palindrome number in c
#include <stdio.h>
int main() {
    int n, original, reverse = 0, remainder;
    printf("enter a number :");
    scanf("%d", &n);
    original = n;
    while (n != 0 ) {
        remainder = n % 10;
        reverse = reverse * 10 + remainder;
        n = n / 10;
    }
    if (original == reverse) {
        printf("palindrome number");
    } else {
        printf("not a palindrome number");
    }
    return 0;
}