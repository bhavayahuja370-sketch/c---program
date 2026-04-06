//Fibonacci series in c
#include <stdio.h>
int main() {
    int n1 = 0, n2 = 1, sum, i, n;
    printf("Enter the number of terms: ");
    scanf("%d", &n);

    printf("Fibonacci Series: %d, %d, ", n1, n2);

    for (i = 3; i <= n; ++i) {
        sum = n1 + n2;
        printf("%d, ", sum);
        n1 = n2;
        n2 = sum;
    }
    return 0;
}