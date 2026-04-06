//count positive, negative and zero numbers in an array in c
#include <stdio.h>
int main() {
    int n, p = 0, ne = 0, z = 0, i;
    int a[n];
    printf("Enter number of elements: ");
    scanf("%d", &n);

    printf("Enter %d numbers:\n", n);
    for (i = 0; i < n; i++) {
        scanf("%d", &a[i]);

        if (a[i] > 0)
            p++;
        else if (a[i] < 0)
            ne++;
        else
            z++;
    }
    printf("Positive numbers: %d\n", p);
    printf("Negative numbers: %d\n", ne);
    printf("Zero numbers: %d\n", z);

    return 0;
}
